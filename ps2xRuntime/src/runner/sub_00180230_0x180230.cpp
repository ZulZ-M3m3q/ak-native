#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00180230
// Address: 0x180230 - 0x180368
void sub_00180230_0x180230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180230_0x180230");
#endif

    switch (ctx->pc) {
        case 0x18025cu: goto label_18025c;
        case 0x180270u: goto label_180270;
        case 0x180280u: goto label_180280;
        case 0x180298u: goto label_180298;
        case 0x1802a0u: goto label_1802a0;
        case 0x180300u: goto label_180300;
        case 0x18032cu: goto label_18032c;
        default: break;
    }

    ctx->pc = 0x180230u;

label_180230:
    // 0x180230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x180234: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x180234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x180238: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x180238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18023c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18023cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x180240: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x180240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x180244: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x180244u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180248: 0x160f0013  bne         $s0, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x180248u;
    {
        const bool branch_taken_0x180248 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x18024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180248u;
        // 0x18024c: 0x3c0f003f  lui         $t7, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180248) {
            ctx->pc = 0x180298u;
            goto label_180298;
        }
    }
    ctx->pc = 0x180250u;
    // 0x180250: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x180250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180254: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x180254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x180258: 0x25f0000c  addiu       $s0, $t7, 0xC
    ctx->pc = 0x180258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_18025c:
    // 0x18025c: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x18025cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x180260: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x180260u;
    {
        const bool branch_taken_0x180260 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x180264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180260u;
        // 0x180264: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180260) {
            ctx->pc = 0x180270u;
            goto label_180270;
        }
    }
    ctx->pc = 0x180268u;
    // 0x180268: 0xc06008c  jal         func_180230
    ctx->pc = 0x180268u;
    SET_GPR_U32(ctx, 31, 0x180270u);
    ctx->pc = 0x18026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180268u;
    // 0x18026c: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x180230u;
    goto label_180230;
    ctx->pc = 0x180270u;
label_180270:
    // 0x180270: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x180270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x180274: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x180274u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x180278: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x180278u;
    {
        const bool branch_taken_0x180278 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180278u;
        // 0x18027c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180278) {
            ctx->pc = 0x18025Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18025c;
        }
    }
    ctx->pc = 0x180280u;
label_180280:
    // 0x180280: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180280u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180284: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x180284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180288: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x180288u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18028c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18028cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180290: 0x3e00008  jr          $ra
    ctx->pc = 0x180290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180290u;
        // 0x180294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180298u;
label_180298:
    // 0x180298: 0xc0601dc  jal         func_180770
    ctx->pc = 0x180298u;
    SET_GPR_U32(ctx, 31, 0x1802A0u);
    ctx->pc = 0x18029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180298u;
    // 0x18029c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180770u, 0x180298u, 0x1802A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802A0u;
label_1802a0:
    // 0x1802a0: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1802a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1802a4: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1802A4u;
    {
        const bool branch_taken_0x1802a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1802A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1802A4u;
        // 0x1802a8: 0x35ce0007  ori         $t6, $t6, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1802a4) {
            ctx->pc = 0x180280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180280;
        }
    }
    ctx->pc = 0x1802ACu;
    // 0x1802ac: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1802acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1802b0: 0x107140  sll         $t6, $s0, 5
    ctx->pc = 0x1802b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1802b4: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x1802b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x1802b8: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x1802b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1802bc: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x1802bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1802c0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1802c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1802c4: 0x848d000a  lh          $t5, 0xA($a0)
    ctx->pc = 0x1802c4u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1802c8: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x1802c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1802cc: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1802ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1802d0: 0x958e000c  lhu         $t6, 0xC($t4)
    ctx->pc = 0x1802d0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1802d4: 0xa08f000c  sb          $t7, 0xC($a0)
    ctx->pc = 0x1802d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 15));
    // 0x1802d8: 0xa48e0008  sh          $t6, 0x8($a0)
    ctx->pc = 0x1802d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x1802dc: 0x858f000e  lh          $t7, 0xE($t4)
    ctx->pc = 0x1802dcu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 14)));
    // 0x1802e0: 0x11af0004  beq         $t5, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1802E0u;
    {
        const bool branch_taken_0x1802e0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1802E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1802E0u;
        // 0x1802e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1802e0) {
            ctx->pc = 0x1802F4u;
            goto label_1802f4;
        }
    }
    ctx->pc = 0x1802E8u;
    // 0x1802e8: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x1802e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
    // 0x1802ec: 0x958e000e  lhu         $t6, 0xE($t4)
    ctx->pc = 0x1802ecu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 14)));
    // 0x1802f0: 0xa48e000a  sh          $t6, 0xA($a0)
    ctx->pc = 0x1802f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 14));
label_1802f4:
    // 0x1802f4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1802F4u;
    {
        const bool branch_taken_0x1802f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1802F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1802F4u;
        // 0x1802f8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1802f4) {
            ctx->pc = 0x180280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180280;
        }
    }
    ctx->pc = 0x1802FCu;
    // 0x1802fc: 0x0  nop
    ctx->pc = 0x1802fcu;
    // NOP
label_180300:
    // 0x180300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x180304: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x180304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180308: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x180308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18030c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x18030cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180310: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x180310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x180314: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x180314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x180318: 0x47140  sll         $t6, $a0, 5
    ctx->pc = 0x180318u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x18031c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18031cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x180320: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x180320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x180324: 0xc0601dc  jal         func_180770
    ctx->pc = 0x180324u;
    SET_GPR_U32(ctx, 31, 0x18032Cu);
    ctx->pc = 0x180328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180324u;
    // 0x180328: 0x58c00  sll         $s1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180770u, 0x180324u, 0x18032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18032Cu;
label_18032c:
    // 0x18032c: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x18032cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x180330: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x180330u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x180334: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x180334u;
    {
        const bool branch_taken_0x180334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180334u;
        // 0x180338: 0x35ef0007  ori         $t7, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180334) {
            ctx->pc = 0x18034Cu;
            goto label_18034c;
        }
    }
    ctx->pc = 0x18033Cu;
    // 0x18033c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18033cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180340: 0xa611000a  sh          $s1, 0xA($s0)
    ctx->pc = 0x180340u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 17));
    // 0x180344: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x180344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x180348: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x180348u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18034c:
    // 0x18034c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18034cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180350: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x180350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180354: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x180354u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x180358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x180358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18035c: 0x3e00008  jr          $ra
    ctx->pc = 0x18035Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18035Cu;
        // 0x180360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18035Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180364u;
    // 0x180364: 0x0  nop
    ctx->pc = 0x180364u;
    // NOP
    ctx->pc = 0x180368u;
}

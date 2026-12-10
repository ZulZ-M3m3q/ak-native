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

// Function: sub_00263120
// Address: 0x263120 - 0x2633d0
void sub_00263120_0x263120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263120_0x263120");
#endif

    switch (ctx->pc) {
        case 0x263154u: goto label_263154;
        case 0x263180u: goto label_263180;
        case 0x2631bcu: goto label_2631bc;
        case 0x2631e0u: goto label_2631e0;
        case 0x2631fcu: goto label_2631fc;
        case 0x263204u: goto label_263204;
        case 0x26321cu: goto label_26321c;
        case 0x263260u: goto label_263260;
        case 0x2632a8u: goto label_2632a8;
        case 0x2632ccu: goto label_2632cc;
        case 0x2632f0u: goto label_2632f0;
        case 0x2632fcu: goto label_2632fc;
        case 0x263324u: goto label_263324;
        case 0x263330u: goto label_263330;
        case 0x263338u: goto label_263338;
        case 0x263364u: goto label_263364;
        case 0x263378u: goto label_263378;
        case 0x263380u: goto label_263380;
        case 0x26338cu: goto label_26338c;
        case 0x2633a8u: goto label_2633a8;
        case 0x2633b0u: goto label_2633b0;
        default: break;
    }

    ctx->pc = 0x263120u;

    // 0x263120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x263124: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x263124u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263128: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26312c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x26312cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x263130: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x263130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x263134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x263134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x263138: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26313c: 0xe8e00  sll         $s1, $t6, 24
    ctx->pc = 0x26313cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x263140: 0x908f00b9  lbu         $t7, 0xB9($a0)
    ctx->pc = 0x263140u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 185)));
    // 0x263144: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x263144u;
    {
        const bool branch_taken_0x263144 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x263148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263144u;
        // 0x263148: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263144) {
            ctx->pc = 0x263160u;
            goto label_263160;
        }
    }
    ctx->pc = 0x26314Cu;
    // 0x26314c: 0xc098d1c  jal         func_263470
    ctx->pc = 0x26314Cu;
    SET_GPR_U32(ctx, 31, 0x263154u);
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x26314Cu, 0x263154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263154u;
label_263154:
    // 0x263154: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x263154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263158: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x263158u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x26315c: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x26315cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_263160:
    // 0x263160: 0x820200b8  lb          $v0, 0xB8($s0)
    ctx->pc = 0x263160u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x263164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x263164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263168: 0xa21100b8  sb          $s1, 0xB8($s0)
    ctx->pc = 0x263168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 17));
    // 0x26316c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26316cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263170: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x263170u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263174: 0x3e00008  jr          $ra
    ctx->pc = 0x263174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263174u;
        // 0x263178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26317Cu;
    // 0x26317c: 0x0  nop
    ctx->pc = 0x26317cu;
    // NOP
label_263180:
    // 0x263180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x263180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x263184: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x263188: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x263188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26318c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26318cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x263190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263194: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x263194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x263198: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x263198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x26319c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x26319cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x2631a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2631a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2631a4: 0x8ca400ac  lw          $a0, 0xAC($a1)
    ctx->pc = 0x2631a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x2631a8: 0x288f0009  slti        $t7, $a0, 0x9
    ctx->pc = 0x2631a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2631ac: 0x11e0005d  beqz        $t7, . + 4 + (0x5D << 2)
    ctx->pc = 0x2631ACu;
    {
        const bool branch_taken_0x2631ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2631B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631ACu;
        // 0x2631b0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631ac) {
            ctx->pc = 0x263324u;
            goto label_263324;
        }
    }
    ctx->pc = 0x2631B4u;
    // 0x2631b4: 0x26130018  addiu       $s3, $s0, 0x18
    ctx->pc = 0x2631b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x2631b8: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x2631b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2631bc:
    // 0x2631bc: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x2631bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x2631c0: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2631C0u;
    {
        const bool branch_taken_0x2631c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2631C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631C0u;
        // 0x2631c4: 0x26140008  addiu       $s4, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631c0) {
            ctx->pc = 0x2631D4u;
            goto label_2631d4;
        }
    }
    ctx->pc = 0x2631C8u;
    // 0x2631c8: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x2631c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2631cc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2631ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2631d0: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x2631d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_2631d4:
    // 0x2631d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2631d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2631d8: 0xc07b5a0  jal         func_1ED680
    ctx->pc = 0x2631D8u;
    SET_GPR_U32(ctx, 31, 0x2631E0u);
    ctx->pc = 0x2631DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2631D8u;
    // 0x2631dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED680u, 0x2631D8u, 0x2631E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2631E0u;
label_2631e0:
    // 0x2631e0: 0x8e0400a8  lw          $a0, 0xA8($s0)
    ctx->pc = 0x2631e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x2631e4: 0x10950005  beq         $a0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x2631E4u;
    {
        const bool branch_taken_0x2631e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        if (branch_taken_0x2631e4) {
            ctx->pc = 0x2631FCu;
            goto label_2631fc;
        }
    }
    ctx->pc = 0x2631ECu;
    // 0x2631ec: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2631ECu;
    {
        const bool branch_taken_0x2631ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2631ec) {
            ctx->pc = 0x2631FCu;
            goto label_2631fc;
        }
    }
    ctx->pc = 0x2631F4u;
    // 0x2631f4: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x2631F4u;
    SET_GPR_U32(ctx, 31, 0x2631FCu);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x2631F4u, 0x2631FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2631FCu;
label_2631fc:
    // 0x2631fc: 0xc07b5c6  jal         func_1ED718
    ctx->pc = 0x2631FCu;
    SET_GPR_U32(ctx, 31, 0x263204u);
    ctx->pc = 0x263200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2631FCu;
    // 0x263200: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED718u, 0x2631FCu, 0x263204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263204u;
label_263204:
    // 0x263204: 0x8e4700ac  lw          $a3, 0xAC($s2)
    ctx->pc = 0x263204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
    // 0x263208: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x263208u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26320c: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x26320cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x263210: 0x18e0000c  blez        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x263210u;
    {
        const bool branch_taken_0x263210 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x263214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263210u;
        // 0x263214: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263210) {
            ctx->pc = 0x263244u;
            goto label_263244;
        }
    }
    ctx->pc = 0x263218u;
    // 0x263218: 0x8e4900a8  lw          $t1, 0xA8($s2)
    ctx->pc = 0x263218u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
label_26321c:
    // 0x26321c: 0xa7100  sll         $t6, $t2, 4
    ctx->pc = 0x26321cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x263220: 0x1c96021  addu        $t4, $t6, $t1
    ctx->pc = 0x263220u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x263224: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x263224u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x263228: 0xdd8d0000  ld          $t5, 0x0($t4)
    ctx->pc = 0x263228u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x26322c: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x26322cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x263230: 0x148582a  slt         $t3, $t2, $t0
    ctx->pc = 0x263230u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x263234: 0xfdcd0000  sd          $t5, 0x0($t6)
    ctx->pc = 0x263234u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 13));
    // 0x263238: 0xdd8f0008  ld          $t7, 0x8($t4)
    ctx->pc = 0x263238u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x26323c: 0x1560fff7  bnez        $t3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x26323Cu;
    {
        const bool branch_taken_0x26323c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x263240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26323Cu;
        // 0x263240: 0xfdcf0008  sd          $t7, 0x8($t6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26323c) {
            ctx->pc = 0x26321Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26321c;
        }
    }
    ctx->pc = 0x263244u;
label_263244:
    // 0x263244: 0x8e0400a8  lw          $a0, 0xA8($s0)
    ctx->pc = 0x263244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x263248: 0x10950007  beq         $a0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x263248u;
    {
        const bool branch_taken_0x263248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x26324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263248u;
        // 0x26324c: 0x264f0008  addiu       $t7, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263248) {
            ctx->pc = 0x263268u;
            goto label_263268;
        }
    }
    ctx->pc = 0x263250u;
    // 0x263250: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x263250u;
    {
        const bool branch_taken_0x263250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x263250) {
            ctx->pc = 0x263254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263250u;
            // 0x263254: 0x8e4b0008  lw          $t3, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26326Cu;
            goto label_26326c;
        }
    }
    ctx->pc = 0x263258u;
    // 0x263258: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x263258u;
    SET_GPR_U32(ctx, 31, 0x263260u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x263258u, 0x263260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263260u;
label_263260:
    // 0x263260: 0x8e4700ac  lw          $a3, 0xAC($s2)
    ctx->pc = 0x263260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
    // 0x263264: 0x264f0008  addiu       $t7, $s2, 0x8
    ctx->pc = 0x263264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_263268:
    // 0x263268: 0x8e4b0008  lw          $t3, 0x8($s2)
    ctx->pc = 0x263268u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_26326c:
    // 0x26326c: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x26326cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x263270: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x263270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x263274: 0x8e4c00b4  lw          $t4, 0xB4($s2)
    ctx->pc = 0x263274u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x263278: 0xae1300a8  sw          $s3, 0xA8($s0)
    ctx->pc = 0x263278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 19));
    // 0x26327c: 0xae0700ac  sw          $a3, 0xAC($s0)
    ctx->pc = 0x26327cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 7));
    // 0x263280: 0xae8e0008  sw          $t6, 0x8($s4)
    ctx->pc = 0x263280u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 14));
    // 0x263284: 0xae8d0004  sw          $t5, 0x4($s4)
    ctx->pc = 0x263284u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 13));
    // 0x263288: 0xae0b0008  sw          $t3, 0x8($s0)
    ctx->pc = 0x263288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 11));
    // 0x26328c: 0xae0c00b4  sw          $t4, 0xB4($s0)
    ctx->pc = 0x26328cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 12));
    // 0x263290: 0x924f00b9  lbu         $t7, 0xB9($s2)
    ctx->pc = 0x263290u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 185)));
    // 0x263294: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x263294u;
    {
        const bool branch_taken_0x263294 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x263294) {
            ctx->pc = 0x263298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263294u;
            // 0x263298: 0x920f00b9  lbu         $t7, 0xB9($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2632B8u;
            goto label_2632b8;
        }
    }
    ctx->pc = 0x26329Cu;
    // 0x26329c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26329cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632a0: 0xc098d1c  jal         func_263470
    ctx->pc = 0x2632A0u;
    SET_GPR_U32(ctx, 31, 0x2632A8u);
    ctx->pc = 0x2632A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632A0u;
    // 0x2632a4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x2632A0u, 0x2632A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632A8u;
label_2632a8:
    // 0x2632a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2632a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2632ac: 0xa24200b8  sb          $v0, 0xB8($s2)
    ctx->pc = 0x2632acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x2632b0: 0xa24f00b9  sb          $t7, 0xB9($s2)
    ctx->pc = 0x2632b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 185), (uint8_t)GPR_U32(ctx, 15));
    // 0x2632b4: 0x920f00b9  lbu         $t7, 0xB9($s0)
    ctx->pc = 0x2632b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_2632b8:
    // 0x2632b8: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2632B8u;
    {
        const bool branch_taken_0x2632b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2632BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2632B8u;
        // 0x2632bc: 0x825100b8  lb          $s1, 0xB8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2632b8) {
            ctx->pc = 0x2632D8u;
            goto label_2632d8;
        }
    }
    ctx->pc = 0x2632C0u;
    // 0x2632c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2632c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632c4: 0xc098d1c  jal         func_263470
    ctx->pc = 0x2632C4u;
    SET_GPR_U32(ctx, 31, 0x2632CCu);
    ctx->pc = 0x2632C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632C4u;
    // 0x2632c8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x2632C4u, 0x2632CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632CCu;
label_2632cc:
    // 0x2632cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2632ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2632d0: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x2632d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x2632d4: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x2632d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_2632d8:
    // 0x2632d8: 0x8e4f00bc  lw          $t7, 0xBC($s2)
    ctx->pc = 0x2632d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x2632dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2632dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632e0: 0xa21100b8  sb          $s1, 0xB8($s0)
    ctx->pc = 0x2632e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 17));
    // 0x2632e4: 0xae0f00bc  sw          $t7, 0xBC($s0)
    ctx->pc = 0x2632e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 15));
    // 0x2632e8: 0xc098b96  jal         func_262E58
    ctx->pc = 0x2632E8u;
    SET_GPR_U32(ctx, 31, 0x2632F0u);
    ctx->pc = 0x2632ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632E8u;
    // 0x2632ec: 0x8e0500c4  lw          $a1, 0xC4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2632E8u, 0x2632F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632F0u;
label_2632f0:
    // 0x2632f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2632f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2632f4: 0xc07b5a0  jal         func_1ED680
    ctx->pc = 0x2632F4u;
    SET_GPR_U32(ctx, 31, 0x2632FCu);
    ctx->pc = 0x2632F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632F4u;
    // 0x2632f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED680u, 0x2632F4u, 0x2632FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632FCu;
label_2632fc:
    // 0x2632fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2632fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263300: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x263300u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263304: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263308: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x263308u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26330c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26330cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x263310: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x263310u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263314: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x263314u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x263318: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x263318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26331c: 0x3e00008  jr          $ra
    ctx->pc = 0x26331Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26331Cu;
        // 0x263320: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26331Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263324u;
label_263324:
    // 0x263324: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x263324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x263328: 0xc07c78a  jal         func_1F1E28
    ctx->pc = 0x263328u;
    SET_GPR_U32(ctx, 31, 0x263330u);
    ctx->pc = 0x26332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263328u;
    // 0x26332c: 0x26150018  addiu       $s5, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1E28u, 0x263328u, 0x263330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263330u;
label_263330:
    // 0x263330: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x263330u;
    {
        const bool branch_taken_0x263330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263330u;
        // 0x263334: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263330) {
            ctx->pc = 0x2631BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2631bc;
        }
    }
    ctx->pc = 0x263338u;
label_263338:
    // 0x263338: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x263338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26333c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26333cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x263340: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x263340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x263344: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x263344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x263348: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x263348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26334c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26334cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x263350: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x263350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263354: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x263354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x263358: 0x24a500b0  addiu       $a1, $a1, 0xB0
    ctx->pc = 0x263358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 176));
    // 0x26335c: 0xc07b692  jal         func_1EDA48
    ctx->pc = 0x26335Cu;
    SET_GPR_U32(ctx, 31, 0x263364u);
    ctx->pc = 0x263360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26335Cu;
    // 0x263360: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x26335Cu, 0x263364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263364u;
label_263364:
    // 0x263364: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x263364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x263368: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26336c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26336cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263370: 0xc07b51c  jal         func_1ED470
    ctx->pc = 0x263370u;
    SET_GPR_U32(ctx, 31, 0x263378u);
    ctx->pc = 0x263374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263370u;
    // 0x263374: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED470u, 0x263370u, 0x263378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263378u;
label_263378:
    // 0x263378: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x263378u;
    SET_GPR_U32(ctx, 31, 0x263380u);
    ctx->pc = 0x26337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263378u;
    // 0x26337c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x263378u, 0x263380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263380u;
label_263380:
    // 0x263380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263384: 0xc098d6c  jal         func_2635B0
    ctx->pc = 0x263384u;
    SET_GPR_U32(ctx, 31, 0x26338Cu);
    ctx->pc = 0x263388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263384u;
    // 0x263388: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2635B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2635B0u, 0x263384u, 0x26338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26338Cu;
label_26338c:
    // 0x26338c: 0x8e2f00c0  lw          $t7, 0xC0($s1)
    ctx->pc = 0x26338cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x263390: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x263390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263394: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263398: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x263398u;
    {
        const bool branch_taken_0x263398 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263398u;
        // 0x26339c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263398) {
            ctx->pc = 0x2633B0u;
            goto label_2633b0;
        }
    }
    ctx->pc = 0x2633A0u;
    // 0x2633a0: 0xc097fce  jal         func_25FF38
    ctx->pc = 0x2633A0u;
    SET_GPR_U32(ctx, 31, 0x2633A8u);
    ctx->pc = 0x25FF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FF38u, 0x2633A0u, 0x2633A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2633A8u;
label_2633a8:
    // 0x2633a8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x2633A8u;
    SET_GPR_U32(ctx, 31, 0x2633B0u);
    ctx->pc = 0x2633ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2633A8u;
    // 0x2633ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2633A8u, 0x2633B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2633B0u;
label_2633b0:
    // 0x2633b0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2633b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2633b4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2633b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2633b8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2633b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2633bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2633bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2633c0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2633c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2633c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2633c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2633c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2633C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2633CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633C8u;
        // 0x2633cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2633C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2633D0u;
}

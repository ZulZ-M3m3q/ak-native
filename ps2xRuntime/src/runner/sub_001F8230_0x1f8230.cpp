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

// Function: sub_001F8230
// Address: 0x1f8230 - 0x1f83d0
void sub_001F8230_0x1f8230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8230_0x1f8230");
#endif

    switch (ctx->pc) {
        case 0x1f8278u: goto label_1f8278;
        case 0x1f82bcu: goto label_1f82bc;
        case 0x1f82c8u: goto label_1f82c8;
        case 0x1f82f4u: goto label_1f82f4;
        case 0x1f8324u: goto label_1f8324;
        case 0x1f8338u: goto label_1f8338;
        case 0x1f8340u: goto label_1f8340;
        case 0x1f834cu: goto label_1f834c;
        case 0x1f837cu: goto label_1f837c;
        case 0x1f8394u: goto label_1f8394;
        case 0x1f83b4u: goto label_1f83b4;
        case 0x1f83c8u: goto label_1f83c8;
        default: break;
    }

    ctx->pc = 0x1f8230u;

    // 0x1f8230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f8230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f8234: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f8234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f8238: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f8238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f823c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f823cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f8240: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f8240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8244: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1f8244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1f8248: 0x24920009  addiu       $s2, $a0, 0x9
    ctx->pc = 0x1f8248u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 9));
    // 0x1f824c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1f824cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1f8250: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1f8250u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8254: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f8254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f8258: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1f8258u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f825c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1f825cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1f8260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8264: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1f8264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1f8268: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1f8268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1f826c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1f826cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1f8270: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1F8270u;
    SET_GPR_U32(ctx, 31, 0x1F8278u);
    ctx->pc = 0x1F8274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8270u;
    // 0x1f8274: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1F8270u, 0x1F8278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8278u;
label_1f8278:
    // 0x1f8278: 0x2426821  addu        $t5, $s2, $v0
    ctx->pc = 0x1f8278u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f827c: 0x920e0009  lbu         $t6, 0x9($s0)
    ctx->pc = 0x1f827cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x1f8280: 0x240f0065  addiu       $t7, $zero, 0x65
    ctx->pc = 0x1f8280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1f8284: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F8284u;
    {
        const bool branch_taken_0x1f8284 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F8288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8284u;
        // 0x1f8288: 0x25a20001  addiu       $v0, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8284) {
            ctx->pc = 0x1F82B0u;
            goto label_1f82b0;
        }
    }
    ctx->pc = 0x1F828Cu;
    // 0x1f828c: 0x924e0001  lbu         $t6, 0x1($s2)
    ctx->pc = 0x1f828cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1f8290: 0x240f0068  addiu       $t7, $zero, 0x68
    ctx->pc = 0x1f8290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1f8294: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F8294u;
    {
        const bool branch_taken_0x1f8294 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F8298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8294u;
        // 0x1f8298: 0x26650b40  addiu       $a1, $s3, 0xB40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8294) {
            ctx->pc = 0x1F82B4u;
            goto label_1f82b4;
        }
    }
    ctx->pc = 0x1F829Cu;
    // 0x1f829c: 0x984f0000  lwr         $t7, 0x0($v0)
    ctx->pc = 0x1f829cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 15) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 15) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 15, merged64); }
    // 0x1f82a0: 0x884f0003  lwl         $t7, 0x3($v0)
    ctx->pc = 0x1f82a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 15) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 15, (int32_t)merged); }
    // 0x1f82a4: 0x2612000b  addiu       $s2, $s0, 0xB
    ctx->pc = 0x1f82a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x1f82a8: 0xae6f0b4c  sw          $t7, 0xB4C($s3)
    ctx->pc = 0x1f82a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2892), GPR_U32(ctx, 15));
    // 0x1f82ac: 0x25a20005  addiu       $v0, $t5, 0x5
    ctx->pc = 0x1f82acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 5));
label_1f82b0:
    // 0x1f82b0: 0x26650b40  addiu       $a1, $s3, 0xB40
    ctx->pc = 0x1f82b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2880));
label_1f82b4:
    // 0x1f82b4: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F82B4u;
    SET_GPR_U32(ctx, 31, 0x1F82BCu);
    ctx->pc = 0x1F82B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82B4u;
    // 0x1f82b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F82B4u, 0x1F82BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82BCu;
label_1f82bc:
    // 0x1f82bc: 0x26650b38  addiu       $a1, $s3, 0xB38
    ctx->pc = 0x1f82bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2872));
    // 0x1f82c0: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F82C0u;
    SET_GPR_U32(ctx, 31, 0x1F82C8u);
    ctx->pc = 0x1F82C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82C0u;
    // 0x1f82c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F82C0u, 0x1F82C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82C8u;
label_1f82c8:
    // 0x1f82c8: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1f82c8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f82cc: 0xa26f0b48  sb          $t7, 0xB48($s3)
    ctx->pc = 0x1f82ccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2888), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f82d0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1f82d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f82d4: 0xa26f0b4a  sb          $t7, 0xB4A($s3)
    ctx->pc = 0x1f82d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2890), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f82d8: 0x924e0000  lbu         $t6, 0x0($s2)
    ctx->pc = 0x1f82d8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f82dc: 0x240f007a  addiu       $t7, $zero, 0x7A
    ctx->pc = 0x1f82dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x1f82e0: 0x15ee000a  bne         $t7, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1F82E0u;
    {
        const bool branch_taken_0x1f82e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1F82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F82E0u;
        // 0x1f82e4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f82e0) {
            ctx->pc = 0x1F830Cu;
            goto label_1f830c;
        }
    }
    ctx->pc = 0x1F82E8u;
    // 0x1f82e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f82e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f82ec: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F82ECu;
    SET_GPR_U32(ctx, 31, 0x1F82F4u);
    ctx->pc = 0x1F82F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F82ECu;
    // 0x1f82f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F82ECu, 0x1F82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F82F4u;
label_1f82f4:
    // 0x1f82f4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f82f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f82f8: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1f82f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f82fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f82fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8300: 0xa26f0b4b  sb          $t7, 0xB4B($s3)
    ctx->pc = 0x1f8300u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2891), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f8304: 0x4eb821  addu        $s7, $v0, $t6
    ctx->pc = 0x1f8304u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1f8308: 0x924e0000  lbu         $t6, 0x0($s2)
    ctx->pc = 0x1f8308u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1f830c:
    // 0x1f830c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x1f830cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1f8310: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F8310u;
    {
        const bool branch_taken_0x1f8310 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8310u;
        // 0x1f8314: 0x2414004c  addiu       $s4, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8310) {
            ctx->pc = 0x1F8348u;
            goto label_1f8348;
        }
    }
    ctx->pc = 0x1F8318u;
    // 0x1f8318: 0x24150052  addiu       $s5, $zero, 0x52
    ctx->pc = 0x1f8318u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1f831c: 0x24160050  addiu       $s6, $zero, 0x50
    ctx->pc = 0x1f831cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1f8320: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x1f8320u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_1f8324:
    // 0x1f8324: 0x15f40015  bne         $t7, $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F8324u;
    {
        const bool branch_taken_0x1f8324 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 20));
        if (branch_taken_0x1f8324) {
            ctx->pc = 0x1F837Cu;
            goto label_1f837c;
        }
    }
    ctx->pc = 0x1F832Cu;
    // 0x1f832c: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1f832cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8330: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f8330u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f8334: 0xa26f0b4a  sb          $t7, 0xB4A($s3)
    ctx->pc = 0x1f8334u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2890), (uint8_t)GPR_U32(ctx, 15));
label_1f8338:
    // 0x1f8338: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f8338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f833c: 0x924e0000  lbu         $t6, 0x0($s2)
    ctx->pc = 0x1f833cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1f8340:
    // 0x1f8340: 0x15c0fff8  bnez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F8340u;
    {
        const bool branch_taken_0x1f8340 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8340u;
        // 0x1f8344: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8340) {
            ctx->pc = 0x1F8324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8324;
        }
    }
    ctx->pc = 0x1F8348u;
label_1f8348:
    // 0x1f8348: 0x2f7100b  movn        $v0, $s7, $s7
    ctx->pc = 0x1f8348u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 23));
label_1f834c:
    // 0x1f834c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f834cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8350: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f8350u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f8354: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f8354u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8358: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f8358u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f835c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1f835cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8360: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1f8360u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f8364: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1f8364u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8368: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1f8368u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f836c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1f836cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f8370: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1f8370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f8374: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8374u;
        // 0x1f8378: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F837Cu;
label_1f837c:
    // 0x1f837c: 0x15f50005  bne         $t7, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F837Cu;
    {
        const bool branch_taken_0x1f837c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 21));
        if (branch_taken_0x1f837c) {
            ctx->pc = 0x1F8394u;
            goto label_1f8394;
        }
    }
    ctx->pc = 0x1F8384u;
    // 0x1f8384: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1f8384u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8388: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f8388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f838c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1F838Cu;
    {
        const bool branch_taken_0x1f838c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F838Cu;
        // 0x1f8390: 0xa26f0b49  sb          $t7, 0xB49($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2889), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f838c) {
            ctx->pc = 0x1F8338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8338;
        }
    }
    ctx->pc = 0x1F8394u;
label_1f8394:
    // 0x1f8394: 0x55f6ffed  bnel        $t7, $s6, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F8394u;
    {
        const bool branch_taken_0x1f8394 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 22));
        if (branch_taken_0x1f8394) {
            ctx->pc = 0x1F8398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8394u;
            // 0x1f8398: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F834Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f834c;
        }
    }
    ctx->pc = 0x1F839Cu;
    // 0x1f839c: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x1f839cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f83a0: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x1f83a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f83a4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1f83a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f83a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f83ac: 0xc07dfe2  jal         func_1F7F88
    ctx->pc = 0x1F83ACu;
    SET_GPR_U32(ctx, 31, 0x1F83B4u);
    ctx->pc = 0x1F83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F83ACu;
    // 0x1f83b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F88u, 0x1F83ACu, 0x1F83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F83B4u;
label_1f83b4:
    // 0x1f83b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f83b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f83b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f83bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83c0: 0xc07e032  jal         func_1F80C8
    ctx->pc = 0x1F83C0u;
    SET_GPR_U32(ctx, 31, 0x1F83C8u);
    ctx->pc = 0x1F83C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F83C0u;
    // 0x1f83c4: 0x26670b34  addiu       $a3, $s3, 0xB34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2868));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F80C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F80C8u, 0x1F83C0u, 0x1F83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F83C8u;
label_1f83c8:
    // 0x1f83c8: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1F83C8u;
    {
        const bool branch_taken_0x1f83c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F83C8u;
        // 0x1f83cc: 0x924e0000  lbu         $t6, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f83c8) {
            ctx->pc = 0x1F8340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8340;
        }
    }
    ctx->pc = 0x1F83D0u;
}

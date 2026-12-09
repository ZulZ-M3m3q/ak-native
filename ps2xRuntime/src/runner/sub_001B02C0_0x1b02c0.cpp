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

// Function: sub_001B02C0
// Address: 0x1b02c0 - 0x1b0430
void sub_001B02C0_0x1b02c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B02C0_0x1b02c0");
#endif

    switch (ctx->pc) {
        case 0x1b0308u: goto label_1b0308;
        case 0x1b0314u: goto label_1b0314;
        case 0x1b0338u: goto label_1b0338;
        case 0x1b034cu: goto label_1b034c;
        case 0x1b03dcu: goto label_1b03dc;
        case 0x1b0420u: goto label_1b0420;
        default: break;
    }

    ctx->pc = 0x1b02c0u;

    // 0x1b02c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b02c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b02c4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b02c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1b02c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b02c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b02cc: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b02ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b02d0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b02d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b02d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b02d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b02d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b02d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b02dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b02dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b02e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b02e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b02e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b02e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b02e8: 0x8df03c94  lw          $s0, 0x3C94($t7)
    ctx->pc = 0x1b02e8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1b02ec: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x1b02ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
    // 0x1b02f0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b02f0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1b02f4: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x1b02f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x1b02f8: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x1b02f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b02fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b02fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0300: 0xc06c182  jal         func_1B0608
    ctx->pc = 0x1B0300u;
    SET_GPR_U32(ctx, 31, 0x1B0308u);
    ctx->pc = 0x1B0304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0300u;
    // 0x1b0304: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0608u, 0x1B0300u, 0x1B0308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0308u;
label_1b0308:
    // 0x1b0308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b0308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b030c: 0xc06c182  jal         func_1B0608
    ctx->pc = 0x1B030Cu;
    SET_GPR_U32(ctx, 31, 0x1B0314u);
    ctx->pc = 0x1B0310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B030Cu;
    // 0x1b0310: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0608u, 0x1B030Cu, 0x1B0314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0314u;
label_1b0314:
    // 0x1b0314: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b0314u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b0318: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1b0318u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1b031c: 0x35ad0002  ori         $t5, $t5, 0x2
    ctx->pc = 0x1b031cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)2);
    // 0x1b0320: 0xddcfbbf0  ld          $t7, -0x4410($t6)
    ctx->pc = 0x1b0320u;
    SET_GPR_U64(ctx, 15, FAST_READ64(0x37BBF0u));
    // 0x1b0324: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b0324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0328: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x1b0328u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
    // 0x1b032c: 0x7c4d0000  sq          $t5, 0x0($v0)
    ctx->pc = 0x1b032cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 13));
    // 0x1b0330: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x1B0330u;
    SET_GPR_U32(ctx, 31, 0x1B0338u);
    ctx->pc = 0x1B0334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0330u;
    // 0x1b0334: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x1B0330u, 0x1B0338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0338u;
label_1b0338:
    // 0x1b0338: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b0338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b033c: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x1b033cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x1b0340: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b0340u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b0344: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x1B0344u;
    SET_GPR_U32(ctx, 31, 0x1B034Cu);
    ctx->pc = 0x1B0348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0344u;
    // 0x1b0348: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x1B0344u, 0x1B034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B034Cu;
label_1b034c:
    // 0x1b034c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b034cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b0350: 0x240f0278  addiu       $t7, $zero, 0x278
    ctx->pc = 0x1b0350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    // 0x1b0354: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b0354u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b0358: 0x3c0df000  lui         $t5, 0xF000
    ctx->pc = 0x1b0358u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)61440 << 16));
    // 0x1b035c: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x1b035cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x1b0360: 0x20d6825  or          $t5, $s0, $t5
    ctx->pc = 0x1b0360u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) | GPR_U64(ctx, 13));
    // 0x1b0364: 0x3c0c0fff  lui         $t4, 0xFFF
    ctx->pc = 0x1b0364u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4095 << 16));
    // 0x1b0368: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1b0368u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1b036c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1b036cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b0370: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b0370u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b0374: 0x20c6024  and         $t4, $s0, $t4
    ctx->pc = 0x1b0374u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & GPR_U64(ctx, 12));
    // 0x1b0378: 0x26420030  addiu       $v0, $s2, 0x30
    ctx->pc = 0x1b0378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x1b037c: 0xae4f001c  sw          $t7, 0x1C($s2)
    ctx->pc = 0x1b037cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 15));
    // 0x1b0380: 0xe702b  sltu        $t6, $zero, $t6
    ctx->pc = 0x1b0380u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1b0384: 0xae4e0018  sw          $t6, 0x18($s2)
    ctx->pc = 0x1b0384u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 14));
    // 0x1b0388: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x1b0388u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1b038c: 0x240f0310  addiu       $t7, $zero, 0x310
    ctx->pc = 0x1b038cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 784));
    // 0x1b0390: 0xae4f002c  sw          $t7, 0x2C($s2)
    ctx->pc = 0x1b0390u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 15));
    // 0x1b0394: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b0394u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0398: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x1b0398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x1b039c: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1b039cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1b03a0: 0x8e6b0000  lw          $t3, 0x0($s3)
    ctx->pc = 0x1b03a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b03a4: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1b03a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1b03a8: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1b03a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1b03ac: 0x120e0003  beq         $s0, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B03ACu;
    {
        const bool branch_taken_0x1b03ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03ACu;
        // 0x1b03b0: 0x16f5825  or          $t3, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03ac) {
            ctx->pc = 0x1B03BCu;
            goto label_1b03bc;
        }
    }
    ctx->pc = 0x1B03B4u;
    // 0x1b03b4: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1b03b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1b03b8: 0x18f6825  or          $t5, $t4, $t7
    ctx->pc = 0x1b03b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1b03bc:
    // 0x1b03bc: 0xfd6d0000  sd          $t5, 0x0($t3)
    ctx->pc = 0x1b03bcu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 13));
    // 0x1b03c0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b03c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b03c4: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1b03c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1b03c8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1b03c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1b03cc: 0x15ee0014  bne         $t7, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B03CCu;
    {
        const bool branch_taken_0x1b03cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B03D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03CCu;
        // 0x1b03d0: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03cc) {
            ctx->pc = 0x1B0420u;
            goto label_1b0420;
        }
    }
    ctx->pc = 0x1B03D4u;
    // 0x1b03d4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b03d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b03d8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1b03d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1b03dc:
    // 0x1b03dc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b03dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b03e0: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1b03e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1b03e4: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1b03e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b03e8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b03e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03ec: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b03ecu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1b03f0: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x1b03f0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
    // 0x1b03f4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1b03f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1b03f8: 0x244e0010  addiu       $t6, $v0, 0x10
    ctx->pc = 0x1b03f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b03fc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b03fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1b0400: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0400u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0404: 0xadee3c94  sw          $t6, 0x3C94($t7)
    ctx->pc = 0x1b0404u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1b0408: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0408u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b040c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b040cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0410: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b0410u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b0414: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0418: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0418u;
        // 0x1b041c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0420u;
label_1b0420:
    // 0x1b0420: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b0420u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b0424: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B0424u;
    {
        const bool branch_taken_0x1b0424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0424u;
        // 0x1b0428: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0424) {
            ctx->pc = 0x1B03DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b03dc;
        }
    }
    ctx->pc = 0x1B042Cu;
    // 0x1b042c: 0x0  nop
    ctx->pc = 0x1b042cu;
    // NOP
    ctx->pc = 0x1b0430u;
}

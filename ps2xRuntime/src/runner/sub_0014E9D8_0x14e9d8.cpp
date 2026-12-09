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

// Function: sub_0014E9D8
// Address: 0x14e9d8 - 0x14ee90
void sub_0014E9D8_0x14e9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E9D8_0x14e9d8");
#endif

    switch (ctx->pc) {
        case 0x14ea30u: goto label_14ea30;
        case 0x14ea4cu: goto label_14ea4c;
        case 0x14ea78u: goto label_14ea78;
        case 0x14ea98u: goto label_14ea98;
        case 0x14eab4u: goto label_14eab4;
        case 0x14eae0u: goto label_14eae0;
        case 0x14eb00u: goto label_14eb00;
        case 0x14eb1cu: goto label_14eb1c;
        case 0x14eb40u: goto label_14eb40;
        case 0x14eb50u: goto label_14eb50;
        case 0x14eb60u: goto label_14eb60;
        case 0x14eb98u: goto label_14eb98;
        case 0x14eba0u: goto label_14eba0;
        case 0x14eba8u: goto label_14eba8;
        case 0x14ebb4u: goto label_14ebb4;
        case 0x14ebe0u: goto label_14ebe0;
        case 0x14ebe8u: goto label_14ebe8;
        case 0x14ebf0u: goto label_14ebf0;
        case 0x14ebf4u: goto label_14ebf4;
        case 0x14ec0cu: goto label_14ec0c;
        case 0x14ec34u: goto label_14ec34;
        case 0x14ec50u: goto label_14ec50;
        case 0x14ec74u: goto label_14ec74;
        case 0x14ec8cu: goto label_14ec8c;
        case 0x14ecb4u: goto label_14ecb4;
        case 0x14ecd0u: goto label_14ecd0;
        case 0x14ecf4u: goto label_14ecf4;
        case 0x14ed0cu: goto label_14ed0c;
        case 0x14ed34u: goto label_14ed34;
        case 0x14ed50u: goto label_14ed50;
        case 0x14ed74u: goto label_14ed74;
        case 0x14ed8cu: goto label_14ed8c;
        case 0x14edb4u: goto label_14edb4;
        case 0x14edd0u: goto label_14edd0;
        case 0x14edf4u: goto label_14edf4;
        case 0x14ee24u: goto label_14ee24;
        case 0x14ee4cu: goto label_14ee4c;
        case 0x14ee58u: goto label_14ee58;
        case 0x14ee80u: goto label_14ee80;
        default: break;
    }

    ctx->pc = 0x14e9d8u;

    // 0x14e9d8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x14e9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x14e9dc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x14e9e0: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x14e9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x14e9e4: 0x24a508d8  addiu       $a1, $a1, 0x8D8
    ctx->pc = 0x14e9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2264));
    // 0x14e9e8: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x14e9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x14e9ec: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14e9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14e9f0: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x14e9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x14e9f4: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x14e9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x14e9f8: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x14e9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x14e9fc: 0x261030a0  addiu       $s0, $s0, 0x30A0
    ctx->pc = 0x14e9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12448));
    // 0x14ea00: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x14ea00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
    // 0x14ea04: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x14ea04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea08: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x14ea08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
    // 0x14ea0c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x14ea0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea10: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x14ea10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x14ea14: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x14ea14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
    // 0x14ea18: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x14ea18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x14ea1c: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14ea1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14ea20: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x14ea20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14ea24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea28: 0xc08090e  jal         func_202438
    ctx->pc = 0x14EA28u;
    SET_GPR_U32(ctx, 31, 0x14EA30u);
    ctx->pc = 0x14EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA28u;
    // 0x14ea2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14EA28u, 0x14EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA30u;
label_14ea30:
    // 0x14ea30: 0x822f003c  lb          $t7, 0x3C($s1)
    ctx->pc = 0x14ea30u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x14ea34: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EA34u;
    {
        const bool branch_taken_0x14ea34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA34u;
        // 0x14ea38: 0x2626003c  addiu       $a2, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ea34) {
            ctx->pc = 0x14EA4Cu;
            goto label_14ea4c;
        }
    }
    ctx->pc = 0x14EA3Cu;
    // 0x14ea3c: 0x2627004c  addiu       $a3, $s1, 0x4C
    ctx->pc = 0x14ea3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x14ea40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14ea40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea44: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14EA44u;
    SET_GPR_U32(ctx, 31, 0x14EA4Cu);
    ctx->pc = 0x14EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA44u;
    // 0x14ea48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14EA44u, 0x14EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA4Cu;
label_14ea4c:
    // 0x14ea4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14ea4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14ea50: 0x2e0f0010  sltiu       $t7, $s0, 0x10
    ctx->pc = 0x14ea50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14ea54: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14EA54u;
    {
        const bool branch_taken_0x14ea54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA54u;
        // 0x14ea58: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ea54) {
            ctx->pc = 0x14EA30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ea30;
        }
    }
    ctx->pc = 0x14EA5Cu;
    // 0x14ea5c: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x14ea5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x14ea60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14ea60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea64: 0x261030a0  addiu       $s0, $s0, 0x30A0
    ctx->pc = 0x14ea64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12448));
    // 0x14ea68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14ea68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14ea6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea70: 0xc054894  jal         func_152250
    ctx->pc = 0x14EA70u;
    SET_GPR_U32(ctx, 31, 0x14EA78u);
    ctx->pc = 0x14EA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA70u;
    // 0x14ea74: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152250u, 0x14EA70u, 0x14EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA78u;
label_14ea78:
    // 0x14ea78: 0x8e8f0058  lw          $t7, 0x58($s4)
    ctx->pc = 0x14ea78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14ea7c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14ea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x14ea80: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14ea80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14ea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea88: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x14ea88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14ea8c: 0x24a508e8  addiu       $a1, $a1, 0x8E8
    ctx->pc = 0x14ea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2280));
    // 0x14ea90: 0xc08090e  jal         func_202438
    ctx->pc = 0x14EA90u;
    SET_GPR_U32(ctx, 31, 0x14EA98u);
    ctx->pc = 0x14EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA90u;
    // 0x14ea94: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14EA90u, 0x14EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA98u;
label_14ea98:
    // 0x14ea98: 0x822f003c  lb          $t7, 0x3C($s1)
    ctx->pc = 0x14ea98u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x14ea9c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EA9Cu;
    {
        const bool branch_taken_0x14ea9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA9Cu;
        // 0x14eaa0: 0x2626003c  addiu       $a2, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ea9c) {
            ctx->pc = 0x14EAB4u;
            goto label_14eab4;
        }
    }
    ctx->pc = 0x14EAA4u;
    // 0x14eaa4: 0x2627004c  addiu       $a3, $s1, 0x4C
    ctx->pc = 0x14eaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x14eaa8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eaac: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14EAACu;
    SET_GPR_U32(ctx, 31, 0x14EAB4u);
    ctx->pc = 0x14EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAACu;
    // 0x14eab0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14EAACu, 0x14EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAB4u;
label_14eab4:
    // 0x14eab4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14eab4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14eab8: 0x2e4f0010  sltiu       $t7, $s2, 0x10
    ctx->pc = 0x14eab8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14eabc: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14EABCu;
    {
        const bool branch_taken_0x14eabc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EABCu;
        // 0x14eac0: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eabc) {
            ctx->pc = 0x14EA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ea98;
        }
    }
    ctx->pc = 0x14EAC4u;
    // 0x14eac4: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x14eac4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x14eac8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14eac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eacc: 0x261030a0  addiu       $s0, $s0, 0x30A0
    ctx->pc = 0x14eaccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12448));
    // 0x14ead0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x14ead0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14ead4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14ead4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ead8: 0xc0548da  jal         func_152368
    ctx->pc = 0x14EAD8u;
    SET_GPR_U32(ctx, 31, 0x14EAE0u);
    ctx->pc = 0x14EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAD8u;
    // 0x14eadc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152368u, 0x14EAD8u, 0x14EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAE0u;
label_14eae0:
    // 0x14eae0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14eae0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eae4: 0x8e8f0058  lw          $t7, 0x58($s4)
    ctx->pc = 0x14eae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14eae8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14eae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x14eaec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14eaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eaf0: 0x24a50918  addiu       $a1, $a1, 0x918
    ctx->pc = 0x14eaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2328));
    // 0x14eaf4: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x14eaf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14eaf8: 0xc08090e  jal         func_202438
    ctx->pc = 0x14EAF8u;
    SET_GPR_U32(ctx, 31, 0x14EB00u);
    ctx->pc = 0x14EAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EAF8u;
    // 0x14eafc: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14EAF8u, 0x14EB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB00u;
label_14eb00:
    // 0x14eb00: 0x822f003c  lb          $t7, 0x3C($s1)
    ctx->pc = 0x14eb00u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x14eb04: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EB04u;
    {
        const bool branch_taken_0x14eb04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB04u;
        // 0x14eb08: 0x2626003c  addiu       $a2, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb04) {
            ctx->pc = 0x14EB1Cu;
            goto label_14eb1c;
        }
    }
    ctx->pc = 0x14EB0Cu;
    // 0x14eb0c: 0x2627004c  addiu       $a3, $s1, 0x4C
    ctx->pc = 0x14eb0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x14eb10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14eb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb14: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14EB14u;
    SET_GPR_U32(ctx, 31, 0x14EB1Cu);
    ctx->pc = 0x14EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB14u;
    // 0x14eb18: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14EB14u, 0x14EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB1Cu;
label_14eb1c:
    // 0x14eb1c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14eb1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14eb20: 0x2e4f0010  sltiu       $t7, $s2, 0x10
    ctx->pc = 0x14eb20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14eb24: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14EB24u;
    {
        const bool branch_taken_0x14eb24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB24u;
        // 0x14eb28: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb24) {
            ctx->pc = 0x14EB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14eb00;
        }
    }
    ctx->pc = 0x14EB2Cu;
    // 0x14eb2c: 0x3c060046  lui         $a2, 0x46
    ctx->pc = 0x14eb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
    // 0x14eb30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14eb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb34: 0x24c630a0  addiu       $a2, $a2, 0x30A0
    ctx->pc = 0x14eb34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12448));
    // 0x14eb38: 0xc0548da  jal         func_152368
    ctx->pc = 0x14EB38u;
    SET_GPR_U32(ctx, 31, 0x14EB40u);
    ctx->pc = 0x14EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB38u;
    // 0x14eb3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152368u, 0x14EB38u, 0x14EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB40u;
label_14eb40:
    // 0x14eb40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14eb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb44: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x14eb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x14eb48: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x14EB48u;
    SET_GPR_U32(ctx, 31, 0x14EB50u);
    ctx->pc = 0x14EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB48u;
    // 0x14eb4c: 0x27a50084  addiu       $a1, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x14EB48u, 0x14EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB50u;
label_14eb50:
    // 0x14eb50: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14eb50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb54: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x14eb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x14eb58: 0xc0442d6  jal         func_110B58
    ctx->pc = 0x14EB58u;
    SET_GPR_U32(ctx, 31, 0x14EB60u);
    ctx->pc = 0x14EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB58u;
    // 0x14eb5c: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B58u, 0x14EB58u, 0x14EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB60u;
label_14eb60:
    // 0x14eb60: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x14eb60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb64: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x14eb64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14eb68: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x14eb68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14eb6c: 0x11cd0008  beq         $t6, $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x14EB6Cu;
    {
        const bool branch_taken_0x14eb6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB6Cu;
        // 0x14eb70: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb6c) {
            ctx->pc = 0x14EB90u;
            goto label_14eb90;
        }
    }
    ctx->pc = 0x14EB74u;
    // 0x14eb74: 0x8faf0088  lw          $t7, 0x88($sp)
    ctx->pc = 0x14eb74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x14eb78: 0x11ed0005  beq         $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EB78u;
    {
        const bool branch_taken_0x14eb78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x14EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB78u;
        // 0x14eb7c: 0x240c0003  addiu       $t4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb78) {
            ctx->pc = 0x14EB90u;
            goto label_14eb90;
        }
    }
    ctx->pc = 0x14EB80u;
    // 0x14eb80: 0x11cc0003  beq         $t6, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EB80u;
    {
        const bool branch_taken_0x14eb80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        if (branch_taken_0x14eb80) {
            ctx->pc = 0x14EB90u;
            goto label_14eb90;
        }
    }
    ctx->pc = 0x14EB88u;
    // 0x14eb88: 0x15ec00b3  bne         $t7, $t4, . + 4 + (0xB3 << 2)
    ctx->pc = 0x14EB88u;
    {
        const bool branch_taken_0x14eb88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x14EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB88u;
        // 0x14eb8c: 0x8fab0084  lw          $t3, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb88) {
            ctx->pc = 0x14EE58u;
            goto label_14ee58;
        }
    }
    ctx->pc = 0x14EB90u;
label_14eb90:
    // 0x14eb90: 0xc0442aa  jal         func_110AA8
    ctx->pc = 0x14EB90u;
    SET_GPR_U32(ctx, 31, 0x14EB98u);
    ctx->pc = 0x14EB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB90u;
    // 0x14eb94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AA8u, 0x14EB90u, 0x14EB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB98u;
label_14eb98:
    // 0x14eb98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14eb98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14eb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14eba0:
    // 0x14eba0: 0xc0442aa  jal         func_110AA8
    ctx->pc = 0x14EBA0u;
    SET_GPR_U32(ctx, 31, 0x14EBA8u);
    ctx->pc = 0x110AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AA8u, 0x14EBA0u, 0x14EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBA8u;
label_14eba8:
    // 0x14eba8: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x14eba8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14ebac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14ebacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ebb0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x14ebb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_14ebb4:
    // 0x14ebb4: 0x11cd0008  beq         $t6, $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x14EBB4u;
    {
        const bool branch_taken_0x14ebb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EBB4u;
        // 0x14ebb8: 0x8faf0088  lw          $t7, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ebb4) {
            ctx->pc = 0x14EBD8u;
            goto label_14ebd8;
        }
    }
    ctx->pc = 0x14EBBCu;
    // 0x14ebbc: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x14ebbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14ebc0: 0x11ec0005  beq         $t7, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EBC0u;
    {
        const bool branch_taken_0x14ebc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x14EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EBC0u;
        // 0x14ebc4: 0x240b0007  addiu       $t3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ebc0) {
            ctx->pc = 0x14EBD8u;
            goto label_14ebd8;
        }
    }
    ctx->pc = 0x14EBC8u;
    // 0x14ebc8: 0x11cb0003  beq         $t6, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EBC8u;
    {
        const bool branch_taken_0x14ebc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 11));
        if (branch_taken_0x14ebc8) {
            ctx->pc = 0x14EBD8u;
            goto label_14ebd8;
        }
    }
    ctx->pc = 0x14EBD0u;
    // 0x14ebd0: 0x15ed0094  bne         $t7, $t5, . + 4 + (0x94 << 2)
    ctx->pc = 0x14EBD0u;
    {
        const bool branch_taken_0x14ebd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x14EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EBD0u;
        // 0x14ebd4: 0x8fae0084  lw          $t6, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ebd0) {
            ctx->pc = 0x14EE24u;
            goto label_14ee24;
        }
    }
    ctx->pc = 0x14EBD8u;
label_14ebd8:
    // 0x14ebd8: 0xc0442aa  jal         func_110AA8
    ctx->pc = 0x14EBD8u;
    SET_GPR_U32(ctx, 31, 0x14EBE0u);
    ctx->pc = 0x14EBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBD8u;
    // 0x14ebdc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AA8u, 0x14EBD8u, 0x14EBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBE0u;
label_14ebe0:
    // 0x14ebe0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x14ebe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ebe4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x14ebe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_14ebe8:
    // 0x14ebe8: 0xc0442aa  jal         func_110AA8
    ctx->pc = 0x14EBE8u;
    SET_GPR_U32(ctx, 31, 0x14EBF0u);
    ctx->pc = 0x110AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AA8u, 0x14EBE8u, 0x14EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBF0u;
label_14ebf0:
    // 0x14ebf0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x14ebf0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14ebf4:
    // 0x14ebf4: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x14EBF4u;
    {
        const bool branch_taken_0x14ebf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EBF4u;
        // 0x14ebf8: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ebf4) {
            ctx->pc = 0x14EC74u;
            goto label_14ec74;
        }
    }
    ctx->pc = 0x14EBFCu;
    // 0x14ebfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14ebfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14ec00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec04: 0xc08040e  jal         func_201038
    ctx->pc = 0x14EC04u;
    SET_GPR_U32(ctx, 31, 0x14EC0Cu);
    ctx->pc = 0x14EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC04u;
    // 0x14ec08: 0x24a50948  addiu       $a1, $a1, 0x948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x14EC04u, 0x14EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC0Cu;
label_14ec0c:
    // 0x14ec0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14ec0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec10: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14ec10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14ec14: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14ec14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14ec18: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14ec18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14ec1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14ec1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec20: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x14ec20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14ec24: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14ec24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec28: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14ec28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14ec2c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14EC2Cu;
    SET_GPR_U32(ctx, 31, 0x14EC34u);
    ctx->pc = 0x14EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC2Cu;
    // 0x14ec30: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14EC2Cu, 0x14EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC34u;
label_14ec34:
    // 0x14ec34: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14ec34u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14ec38: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EC38u;
    {
        const bool branch_taken_0x14ec38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EC38u;
        // 0x14ec3c: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ec38) {
            ctx->pc = 0x14EC50u;
            goto label_14ec50;
        }
    }
    ctx->pc = 0x14EC40u;
    // 0x14ec40: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14ec40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14ec44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14ec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec48: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14EC48u;
    SET_GPR_U32(ctx, 31, 0x14EC50u);
    ctx->pc = 0x14EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC48u;
    // 0x14ec4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14EC48u, 0x14EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC50u;
label_14ec50:
    // 0x14ec50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14ec50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14ec54: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14ec54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14ec58: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14EC58u;
    {
        const bool branch_taken_0x14ec58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EC58u;
        // 0x14ec5c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ec58) {
            ctx->pc = 0x14EC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ec34;
        }
    }
    ctx->pc = 0x14EC60u;
    // 0x14ec60: 0x3c060046  lui         $a2, 0x46
    ctx->pc = 0x14ec60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
    // 0x14ec64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14ec64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec68: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x14ec68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14ec6c: 0xc0548da  jal         func_152368
    ctx->pc = 0x14EC6Cu;
    SET_GPR_U32(ctx, 31, 0x14EC74u);
    ctx->pc = 0x14EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC6Cu;
    // 0x14ec70: 0x24c630a0  addiu       $a2, $a2, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152368u, 0x14EC6Cu, 0x14EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC74u;
label_14ec74:
    // 0x14ec74: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x14EC74u;
    {
        const bool branch_taken_0x14ec74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EC74u;
        // 0x14ec78: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ec74) {
            ctx->pc = 0x14ECF4u;
            goto label_14ecf4;
        }
    }
    ctx->pc = 0x14EC7Cu;
    // 0x14ec7c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x14ec7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec84: 0xc08040e  jal         func_201038
    ctx->pc = 0x14EC84u;
    SET_GPR_U32(ctx, 31, 0x14EC8Cu);
    ctx->pc = 0x14EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC84u;
    // 0x14ec88: 0x24a50948  addiu       $a1, $a1, 0x948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x14EC84u, 0x14EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC8Cu;
label_14ec8c:
    // 0x14ec8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14ec8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ec90: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14ec90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14ec94: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14ec94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14ec98: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14ec98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14ec9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14ec9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eca0: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x14eca0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14eca4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14eca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eca8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14eca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14ecac: 0xc08090e  jal         func_202438
    ctx->pc = 0x14ECACu;
    SET_GPR_U32(ctx, 31, 0x14ECB4u);
    ctx->pc = 0x14ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ECACu;
    // 0x14ecb0: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14ECACu, 0x14ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECB4u;
label_14ecb4:
    // 0x14ecb4: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14ecb4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14ecb8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14ECB8u;
    {
        const bool branch_taken_0x14ecb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECB8u;
        // 0x14ecbc: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecb8) {
            ctx->pc = 0x14ECD0u;
            goto label_14ecd0;
        }
    }
    ctx->pc = 0x14ECC0u;
    // 0x14ecc0: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14ecc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14ecc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14ecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ecc8: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14ECC8u;
    SET_GPR_U32(ctx, 31, 0x14ECD0u);
    ctx->pc = 0x14ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ECC8u;
    // 0x14eccc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14ECC8u, 0x14ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECD0u;
label_14ecd0:
    // 0x14ecd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14ecd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14ecd4: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14ecd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14ecd8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14ECD8u;
    {
        const bool branch_taken_0x14ecd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECD8u;
        // 0x14ecdc: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecd8) {
            ctx->pc = 0x14ECB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ecb4;
        }
    }
    ctx->pc = 0x14ECE0u;
    // 0x14ece0: 0x3c060046  lui         $a2, 0x46
    ctx->pc = 0x14ece0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
    // 0x14ece4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ece8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x14ece8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14ecec: 0xc0548da  jal         func_152368
    ctx->pc = 0x14ECECu;
    SET_GPR_U32(ctx, 31, 0x14ECF4u);
    ctx->pc = 0x14ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ECECu;
    // 0x14ecf0: 0x24c630a0  addiu       $a2, $a2, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152368u, 0x14ECECu, 0x14ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ECF4u;
label_14ecf4:
    // 0x14ecf4: 0x12c0001f  beqz        $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x14ECF4u;
    {
        const bool branch_taken_0x14ecf4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECF4u;
        // 0x14ecf8: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecf4) {
            ctx->pc = 0x14ED74u;
            goto label_14ed74;
        }
    }
    ctx->pc = 0x14ECFCu;
    // 0x14ecfc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x14ecfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14ed00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed04: 0xc08040e  jal         func_201038
    ctx->pc = 0x14ED04u;
    SET_GPR_U32(ctx, 31, 0x14ED0Cu);
    ctx->pc = 0x14ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED04u;
    // 0x14ed08: 0x24a50970  addiu       $a1, $a1, 0x970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x14ED04u, 0x14ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED0Cu;
label_14ed0c:
    // 0x14ed0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14ed0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed10: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14ed10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14ed14: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14ed14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14ed18: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14ed18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14ed1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14ed1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed20: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x14ed20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14ed24: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14ed24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed28: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14ed28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14ed2c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14ED2Cu;
    SET_GPR_U32(ctx, 31, 0x14ED34u);
    ctx->pc = 0x14ED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED2Cu;
    // 0x14ed30: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14ED2Cu, 0x14ED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED34u;
label_14ed34:
    // 0x14ed34: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14ed34u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14ed38: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14ED38u;
    {
        const bool branch_taken_0x14ed38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED38u;
        // 0x14ed3c: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed38) {
            ctx->pc = 0x14ED50u;
            goto label_14ed50;
        }
    }
    ctx->pc = 0x14ED40u;
    // 0x14ed40: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14ed40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14ed44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14ed44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed48: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14ED48u;
    SET_GPR_U32(ctx, 31, 0x14ED50u);
    ctx->pc = 0x14ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED48u;
    // 0x14ed4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14ED48u, 0x14ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED50u;
label_14ed50:
    // 0x14ed50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14ed50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14ed54: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14ed54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14ed58: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14ED58u;
    {
        const bool branch_taken_0x14ed58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED58u;
        // 0x14ed5c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed58) {
            ctx->pc = 0x14ED34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ed34;
        }
    }
    ctx->pc = 0x14ED60u;
    // 0x14ed60: 0x3c060046  lui         $a2, 0x46
    ctx->pc = 0x14ed60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
    // 0x14ed64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14ed64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed68: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x14ed68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14ed6c: 0xc0548da  jal         func_152368
    ctx->pc = 0x14ED6Cu;
    SET_GPR_U32(ctx, 31, 0x14ED74u);
    ctx->pc = 0x14ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED6Cu;
    // 0x14ed70: 0x24c630a0  addiu       $a2, $a2, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152368u, 0x14ED6Cu, 0x14ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED74u;
label_14ed74:
    // 0x14ed74: 0x12e0001f  beqz        $s7, . + 4 + (0x1F << 2)
    ctx->pc = 0x14ED74u;
    {
        const bool branch_taken_0x14ed74 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED74u;
        // 0x14ed78: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed74) {
            ctx->pc = 0x14EDF4u;
            goto label_14edf4;
        }
    }
    ctx->pc = 0x14ED7Cu;
    // 0x14ed7c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x14ed7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14ed80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed84: 0xc08040e  jal         func_201038
    ctx->pc = 0x14ED84u;
    SET_GPR_U32(ctx, 31, 0x14ED8Cu);
    ctx->pc = 0x14ED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ED84u;
    // 0x14ed88: 0x24a50970  addiu       $a1, $a1, 0x970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x14ED84u, 0x14ED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ED8Cu;
label_14ed8c:
    // 0x14ed8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14ed8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ed90: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14ed90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14ed94: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14ed94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14ed98: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14ed98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14ed9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14ed9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eda0: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x14eda0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14eda4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14eda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eda8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14eda8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14edac: 0xc08090e  jal         func_202438
    ctx->pc = 0x14EDACu;
    SET_GPR_U32(ctx, 31, 0x14EDB4u);
    ctx->pc = 0x14EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EDACu;
    // 0x14edb0: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14EDACu, 0x14EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDB4u;
label_14edb4:
    // 0x14edb4: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14edb4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14edb8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EDB8u;
    {
        const bool branch_taken_0x14edb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EDB8u;
        // 0x14edbc: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14edb8) {
            ctx->pc = 0x14EDD0u;
            goto label_14edd0;
        }
    }
    ctx->pc = 0x14EDC0u;
    // 0x14edc0: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14edc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14edc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14edc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14edc8: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14EDC8u;
    SET_GPR_U32(ctx, 31, 0x14EDD0u);
    ctx->pc = 0x14EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EDC8u;
    // 0x14edcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14EDC8u, 0x14EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDD0u;
label_14edd0:
    // 0x14edd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14edd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14edd4: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14edd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14edd8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14EDD8u;
    {
        const bool branch_taken_0x14edd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14EDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EDD8u;
        // 0x14eddc: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14edd8) {
            ctx->pc = 0x14EDB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14edb4;
        }
    }
    ctx->pc = 0x14EDE0u;
    // 0x14ede0: 0x3c060046  lui         $a2, 0x46
    ctx->pc = 0x14ede0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)70 << 16));
    // 0x14ede4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14ede4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ede8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x14ede8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14edec: 0xc0548da  jal         func_152368
    ctx->pc = 0x14EDECu;
    SET_GPR_U32(ctx, 31, 0x14EDF4u);
    ctx->pc = 0x14EDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EDECu;
    // 0x14edf0: 0x24c630a0  addiu       $a2, $a2, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152368u, 0x14EDECu, 0x14EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EDF4u;
label_14edf4:
    // 0x14edf4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x14edf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14edf8: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x14edf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14edfc: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x14edfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x14ee00: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x14ee00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14ee04: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x14ee04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x14ee08: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x14ee08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14ee0c: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x14ee0cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x14ee10: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x14ee10u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14ee14: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x14ee14u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x14ee18: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x14ee18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14ee1c: 0x3e00008  jr          $ra
    ctx->pc = 0x14EE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14EE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE1Cu;
        // 0x14ee20: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EE24u;
label_14ee24:
    // 0x14ee24: 0x11cd0007  beq         $t6, $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x14EE24u;
    {
        const bool branch_taken_0x14ee24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE24u;
        // 0x14ee28: 0x8faf008c  lw          $t7, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ee24) {
            ctx->pc = 0x14EE44u;
            goto label_14ee44;
        }
    }
    ctx->pc = 0x14EE2Cu;
    // 0x14ee2c: 0x11ec0005  beq         $t7, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EE2Cu;
    {
        const bool branch_taken_0x14ee2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x14ee2c) {
            ctx->pc = 0x14EE44u;
            goto label_14ee44;
        }
    }
    ctx->pc = 0x14EE34u;
    // 0x14ee34: 0x11cb0003  beq         $t6, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EE34u;
    {
        const bool branch_taken_0x14ee34 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 11));
        if (branch_taken_0x14ee34) {
            ctx->pc = 0x14EE44u;
            goto label_14ee44;
        }
    }
    ctx->pc = 0x14EE3Cu;
    // 0x14ee3c: 0x15edff6d  bne         $t7, $t5, . + 4 + (-0x93 << 2)
    ctx->pc = 0x14EE3Cu;
    {
        const bool branch_taken_0x14ee3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x14ee3c) {
            ctx->pc = 0x14EBF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ebf4;
        }
    }
    ctx->pc = 0x14EE44u;
label_14ee44:
    // 0x14ee44: 0xc0442aa  jal         func_110AA8
    ctx->pc = 0x14EE44u;
    SET_GPR_U32(ctx, 31, 0x14EE4Cu);
    ctx->pc = 0x14EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE44u;
    // 0x14ee48: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AA8u, 0x14EE44u, 0x14EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE4Cu;
label_14ee4c:
    // 0x14ee4c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x14ee4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ee50: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x14EE50u;
    {
        const bool branch_taken_0x14ee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE50u;
        // 0x14ee54: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ee50) {
            ctx->pc = 0x14EBE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ebe8;
        }
    }
    ctx->pc = 0x14EE58u;
label_14ee58:
    // 0x14ee58: 0x116d0007  beq         $t3, $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x14EE58u;
    {
        const bool branch_taken_0x14ee58 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 13));
        ctx->pc = 0x14EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE58u;
        // 0x14ee5c: 0x8faf008c  lw          $t7, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ee58) {
            ctx->pc = 0x14EE78u;
            goto label_14ee78;
        }
    }
    ctx->pc = 0x14EE60u;
    // 0x14ee60: 0x11ed0005  beq         $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x14EE60u;
    {
        const bool branch_taken_0x14ee60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x14ee60) {
            ctx->pc = 0x14EE78u;
            goto label_14ee78;
        }
    }
    ctx->pc = 0x14EE68u;
    // 0x14ee68: 0x116c0003  beq         $t3, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EE68u;
    {
        const bool branch_taken_0x14ee68 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 12));
        if (branch_taken_0x14ee68) {
            ctx->pc = 0x14EE78u;
            goto label_14ee78;
        }
    }
    ctx->pc = 0x14EE70u;
    // 0x14ee70: 0x15ecff50  bne         $t7, $t4, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x14EE70u;
    {
        const bool branch_taken_0x14ee70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x14EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE70u;
        // 0x14ee74: 0x240d0006  addiu       $t5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ee70) {
            ctx->pc = 0x14EBB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ebb4;
        }
    }
    ctx->pc = 0x14EE78u;
label_14ee78:
    // 0x14ee78: 0xc0442aa  jal         func_110AA8
    ctx->pc = 0x14EE78u;
    SET_GPR_U32(ctx, 31, 0x14EE80u);
    ctx->pc = 0x14EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE78u;
    // 0x14ee7c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AA8u, 0x14EE78u, 0x14EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE80u;
label_14ee80:
    // 0x14ee80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14ee80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ee84: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x14EE84u;
    {
        const bool branch_taken_0x14ee84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE84u;
        // 0x14ee88: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ee84) {
            ctx->pc = 0x14EBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14eba0;
        }
    }
    ctx->pc = 0x14EE8Cu;
    // 0x14ee8c: 0x0  nop
    ctx->pc = 0x14ee8cu;
    // NOP
    ctx->pc = 0x14ee90u;
}

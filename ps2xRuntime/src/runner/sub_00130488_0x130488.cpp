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

// Function: sub_00130488
// Address: 0x130488 - 0x1305f0
void sub_00130488_0x130488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130488_0x130488");
#endif

    switch (ctx->pc) {
        case 0x130490u: goto label_130490;
        case 0x1304c0u: goto label_1304c0;
        case 0x1304d0u: goto label_1304d0;
        case 0x1304fcu: goto label_1304fc;
        case 0x13050cu: goto label_13050c;
        case 0x13051cu: goto label_13051c;
        case 0x13052cu: goto label_13052c;
        case 0x13053cu: goto label_13053c;
        case 0x13054cu: goto label_13054c;
        case 0x13055cu: goto label_13055c;
        case 0x13056cu: goto label_13056c;
        case 0x13057cu: goto label_13057c;
        case 0x13058cu: goto label_13058c;
        case 0x13059cu: goto label_13059c;
        case 0x1305acu: goto label_1305ac;
        case 0x1305bcu: goto label_1305bc;
        default: break;
    }

    ctx->pc = 0x130488u;

    // 0x130488: 0x3e00008  jr          $ra
    ctx->pc = 0x130488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130490u;
label_130490:
    // 0x130490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x130490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x130494: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x130494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x130498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x130498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13049c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x13049cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x1304a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1304a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1304a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1304a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1304a8: 0x25d0a290  addiu       $s0, $t6, -0x5D70
    ctx->pc = 0x1304a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943376));
    // 0x1304ac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1304acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1304b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1304b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1304b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1304b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1304b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304bc: 0x25f33270  addiu       $s3, $t7, 0x3270
    ctx->pc = 0x1304bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12912));
label_1304c0:
    // 0x1304c0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1304c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1304c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1304c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304c8: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x1304C8u;
    SET_GPR_U32(ctx, 31, 0x1304D0u);
    ctx->pc = 0x1304CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1304C8u;
    // 0x1304cc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x1304C8u, 0x1304D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1304D0u;
label_1304d0:
    // 0x1304d0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1304d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1304d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1304d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1304d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1304d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1304dc: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x1304dcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1304e0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1304e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1304e4: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x1304E4u;
    {
        const bool branch_taken_0x1304e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1304E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1304E4u;
        // 0x1304e8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1304e4) {
            ctx->pc = 0x1304C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1304c0;
        }
    }
    ctx->pc = 0x1304ECu;
    // 0x1304ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1304ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1304f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1304f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304f4: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x1304F4u;
    SET_GPR_U32(ctx, 31, 0x1304FCu);
    ctx->pc = 0x1304F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1304F4u;
    // 0x1304f8: 0x24a50410  addiu       $a1, $a1, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x1304F4u, 0x1304FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1304FCu;
label_1304fc:
    // 0x1304fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1304fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130504: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x130504u;
    SET_GPR_U32(ctx, 31, 0x13050Cu);
    ctx->pc = 0x130508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130504u;
    // 0x130508: 0x24a50418  addiu       $a1, $a1, 0x418 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x130504u, 0x13050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13050Cu;
label_13050c:
    // 0x13050c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13050cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130514: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x130514u;
    SET_GPR_U32(ctx, 31, 0x13051Cu);
    ctx->pc = 0x130518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130514u;
    // 0x130518: 0x24a50420  addiu       $a1, $a1, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x130514u, 0x13051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13051Cu;
label_13051c:
    // 0x13051c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13051cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130524: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x130524u;
    SET_GPR_U32(ctx, 31, 0x13052Cu);
    ctx->pc = 0x130528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130524u;
    // 0x130528: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x130524u, 0x13052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13052Cu;
label_13052c:
    // 0x13052c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13052cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130534: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x130534u;
    SET_GPR_U32(ctx, 31, 0x13053Cu);
    ctx->pc = 0x130538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130534u;
    // 0x130538: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x130534u, 0x13053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13053Cu;
label_13053c:
    // 0x13053c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13053cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130544: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x130544u;
    SET_GPR_U32(ctx, 31, 0x13054Cu);
    ctx->pc = 0x130548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130544u;
    // 0x130548: 0x24a50480  addiu       $a1, $a1, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x130544u, 0x13054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13054Cu;
label_13054c:
    // 0x13054c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13054cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130554: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x130554u;
    SET_GPR_U32(ctx, 31, 0x13055Cu);
    ctx->pc = 0x130558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130554u;
    // 0x130558: 0x24a50488  addiu       $a1, $a1, 0x488 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x130554u, 0x13055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13055Cu;
label_13055c:
    // 0x13055c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13055cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130564: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x130564u;
    SET_GPR_U32(ctx, 31, 0x13056Cu);
    ctx->pc = 0x130568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130564u;
    // 0x130568: 0x24a50430  addiu       $a1, $a1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x130564u, 0x13056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13056Cu;
label_13056c:
    // 0x13056c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13056cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130570: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130574: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x130574u;
    SET_GPR_U32(ctx, 31, 0x13057Cu);
    ctx->pc = 0x130578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130574u;
    // 0x130578: 0x24a50438  addiu       $a1, $a1, 0x438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x130574u, 0x13057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13057Cu;
label_13057c:
    // 0x13057c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13057cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130584: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x130584u;
    SET_GPR_U32(ctx, 31, 0x13058Cu);
    ctx->pc = 0x130588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130584u;
    // 0x130588: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x130584u, 0x13058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13058Cu;
label_13058c:
    // 0x13058c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13058cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130590: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130594: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x130594u;
    SET_GPR_U32(ctx, 31, 0x13059Cu);
    ctx->pc = 0x130598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130594u;
    // 0x130598: 0x24a50448  addiu       $a1, $a1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x130594u, 0x13059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13059Cu;
label_13059c:
    // 0x13059c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x13059cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1305a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1305a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305a4: 0xc05c996  jal         func_172658
    ctx->pc = 0x1305A4u;
    SET_GPR_U32(ctx, 31, 0x1305ACu);
    ctx->pc = 0x1305A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1305A4u;
    // 0x1305a8: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x1305A4u, 0x1305ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1305ACu;
label_1305ac:
    // 0x1305ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1305acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1305b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1305b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305b4: 0xc05c9aa  jal         func_1726A8
    ctx->pc = 0x1305B4u;
    SET_GPR_U32(ctx, 31, 0x1305BCu);
    ctx->pc = 0x1305B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1305B4u;
    // 0x1305b8: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726A8u, 0x1305B4u, 0x1305BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1305BCu;
label_1305bc:
    // 0x1305bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1305bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1305c0: 0x8defa388  lw          $t7, -0x5C78($t7)
    ctx->pc = 0x1305c0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A388u));
    // 0x1305c4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1305C4u;
    {
        const bool branch_taken_0x1305c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1305C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1305C4u;
        // 0x1305c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1305c4) {
            ctx->pc = 0x1305D4u;
            goto label_1305d4;
        }
    }
    ctx->pc = 0x1305CCu;
    // 0x1305cc: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x1305ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1305d0: 0xadf2000c  sw          $s2, 0xC($t7)
    ctx->pc = 0x1305d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 18));
label_1305d4:
    // 0x1305d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1305d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1305d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1305d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1305dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1305dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1305e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1305e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1305e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1305E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1305E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1305E4u;
        // 0x1305e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1305E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1305ECu;
    // 0x1305ec: 0x0  nop
    ctx->pc = 0x1305ecu;
    // NOP
    ctx->pc = 0x1305f0u;
}

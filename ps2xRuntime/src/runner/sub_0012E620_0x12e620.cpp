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

// Function: sub_0012E620
// Address: 0x12e620 - 0x12e770
void sub_0012E620_0x12e620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E620_0x12e620");
#endif

    switch (ctx->pc) {
        case 0x12e628u: goto label_12e628;
        case 0x12e658u: goto label_12e658;
        case 0x12e668u: goto label_12e668;
        case 0x12e694u: goto label_12e694;
        case 0x12e6a4u: goto label_12e6a4;
        case 0x12e6b4u: goto label_12e6b4;
        case 0x12e6c4u: goto label_12e6c4;
        case 0x12e6d4u: goto label_12e6d4;
        case 0x12e6e4u: goto label_12e6e4;
        case 0x12e6f4u: goto label_12e6f4;
        case 0x12e704u: goto label_12e704;
        case 0x12e714u: goto label_12e714;
        case 0x12e724u: goto label_12e724;
        case 0x12e734u: goto label_12e734;
        case 0x12e744u: goto label_12e744;
        default: break;
    }

    ctx->pc = 0x12e620u;

    // 0x12e620: 0x3e00008  jr          $ra
    ctx->pc = 0x12E620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E628u;
label_12e628:
    // 0x12e628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12e628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12e62c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12e62cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12e630: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12e630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12e634: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12e634u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12e638: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12e638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12e63c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12e640: 0x25d09fe0  addiu       $s0, $t6, -0x6020
    ctx->pc = 0x12e640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942688));
    // 0x12e644: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12e644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12e648: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12e648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e64c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12e64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12e650: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12e650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e654: 0x25f33108  addiu       $s3, $t7, 0x3108
    ctx->pc = 0x12e654u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12552));
label_12e658:
    // 0x12e658: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12e658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e65c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e660: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12E660u;
    SET_GPR_U32(ctx, 31, 0x12E668u);
    ctx->pc = 0x12E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E660u;
    // 0x12e664: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12E660u, 0x12E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E668u;
label_12e668:
    // 0x12e668: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12e668u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12e66c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e670: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12e670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12e674: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x12e674u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x12e678: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12e678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12e67c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12E67Cu;
    {
        const bool branch_taken_0x12e67c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E67Cu;
        // 0x12e680: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e67c) {
            ctx->pc = 0x12E658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e658;
        }
    }
    ctx->pc = 0x12E684u;
    // 0x12e684: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e68c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12E68Cu;
    SET_GPR_U32(ctx, 31, 0x12E694u);
    ctx->pc = 0x12E690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E68Cu;
    // 0x12e690: 0x24a5e5a8  addiu       $a1, $a1, -0x1A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12E68Cu, 0x12E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E694u;
label_12e694:
    // 0x12e694: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e69c: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12E69Cu;
    SET_GPR_U32(ctx, 31, 0x12E6A4u);
    ctx->pc = 0x12E6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E69Cu;
    // 0x12e6a0: 0x24a5e5b0  addiu       $a1, $a1, -0x1A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12E69Cu, 0x12E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E6A4u;
label_12e6a4:
    // 0x12e6a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e6a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e6ac: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12E6ACu;
    SET_GPR_U32(ctx, 31, 0x12E6B4u);
    ctx->pc = 0x12E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E6ACu;
    // 0x12e6b0: 0x24a5e5b8  addiu       $a1, $a1, -0x1A48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12E6ACu, 0x12E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E6B4u;
label_12e6b4:
    // 0x12e6b4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e6b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e6bc: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12E6BCu;
    SET_GPR_U32(ctx, 31, 0x12E6C4u);
    ctx->pc = 0x12E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E6BCu;
    // 0x12e6c0: 0x24a5e5e8  addiu       $a1, $a1, -0x1A18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12E6BCu, 0x12E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E6C4u;
label_12e6c4:
    // 0x12e6c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e6c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e6cc: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12E6CCu;
    SET_GPR_U32(ctx, 31, 0x12E6D4u);
    ctx->pc = 0x12E6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E6CCu;
    // 0x12e6d0: 0x24a5e5c0  addiu       $a1, $a1, -0x1A40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12E6CCu, 0x12E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E6D4u;
label_12e6d4:
    // 0x12e6d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e6d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e6dc: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12E6DCu;
    SET_GPR_U32(ctx, 31, 0x12E6E4u);
    ctx->pc = 0x12E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E6DCu;
    // 0x12e6e0: 0x24a5e618  addiu       $a1, $a1, -0x19E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12E6DCu, 0x12E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E6E4u;
label_12e6e4:
    // 0x12e6e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e6e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e6ec: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12E6ECu;
    SET_GPR_U32(ctx, 31, 0x12E6F4u);
    ctx->pc = 0x12E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E6ECu;
    // 0x12e6f0: 0x24a5e620  addiu       $a1, $a1, -0x19E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12E6ECu, 0x12E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E6F4u;
label_12e6f4:
    // 0x12e6f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e6f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e6fc: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12E6FCu;
    SET_GPR_U32(ctx, 31, 0x12E704u);
    ctx->pc = 0x12E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E6FCu;
    // 0x12e700: 0x24a5e5c8  addiu       $a1, $a1, -0x1A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12E6FCu, 0x12E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E704u;
label_12e704:
    // 0x12e704: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e70c: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12E70Cu;
    SET_GPR_U32(ctx, 31, 0x12E714u);
    ctx->pc = 0x12E710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E70Cu;
    // 0x12e710: 0x24a5e5d0  addiu       $a1, $a1, -0x1A30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12E70Cu, 0x12E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E714u;
label_12e714:
    // 0x12e714: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e718: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e71c: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12E71Cu;
    SET_GPR_U32(ctx, 31, 0x12E724u);
    ctx->pc = 0x12E720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E71Cu;
    // 0x12e720: 0x24a5e5d8  addiu       $a1, $a1, -0x1A28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12E71Cu, 0x12E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E724u;
label_12e724:
    // 0x12e724: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e728: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e72c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12E72Cu;
    SET_GPR_U32(ctx, 31, 0x12E734u);
    ctx->pc = 0x12E730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E72Cu;
    // 0x12e730: 0x24a5e5e0  addiu       $a1, $a1, -0x1A20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12E72Cu, 0x12E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E734u;
label_12e734:
    // 0x12e734: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e73c: 0xc05c996  jal         func_172658
    ctx->pc = 0x12E73Cu;
    SET_GPR_U32(ctx, 31, 0x12E744u);
    ctx->pc = 0x12E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E73Cu;
    // 0x12e740: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12E73Cu, 0x12E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E744u;
label_12e744:
    // 0x12e744: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e748: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12e748u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e74c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e74cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e750: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12e750u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e754: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12e754u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e758: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12e758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12e75c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12e75cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e760: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12e760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e764: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12E764u;
    ctx->pc = 0x12E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E764u;
    // 0x12e768: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12E76Cu;
    // 0x12e76c: 0x0  nop
    ctx->pc = 0x12e76cu;
    // NOP
    ctx->pc = 0x12e770u;
}

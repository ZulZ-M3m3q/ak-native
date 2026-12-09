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

// Function: sub_0012F100
// Address: 0x12f100 - 0x12f250
void sub_0012F100_0x12f100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F100_0x12f100");
#endif

    switch (ctx->pc) {
        case 0x12f108u: goto label_12f108;
        case 0x12f138u: goto label_12f138;
        case 0x12f148u: goto label_12f148;
        case 0x12f174u: goto label_12f174;
        case 0x12f184u: goto label_12f184;
        case 0x12f194u: goto label_12f194;
        case 0x12f1a4u: goto label_12f1a4;
        case 0x12f1b4u: goto label_12f1b4;
        case 0x12f1c4u: goto label_12f1c4;
        case 0x12f1d4u: goto label_12f1d4;
        case 0x12f1e4u: goto label_12f1e4;
        case 0x12f1f4u: goto label_12f1f4;
        case 0x12f204u: goto label_12f204;
        case 0x12f214u: goto label_12f214;
        case 0x12f224u: goto label_12f224;
        default: break;
    }

    ctx->pc = 0x12f100u;

    // 0x12f100: 0x3e00008  jr          $ra
    ctx->pc = 0x12F100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F108u;
label_12f108:
    // 0x12f108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12f108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12f10c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12f10cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12f110: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12f110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12f114: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12f114u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12f118: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12f118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12f11c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12f11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12f120: 0x25d0a0a8  addiu       $s0, $t6, -0x5F58
    ctx->pc = 0x12f120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942888));
    // 0x12f124: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12f124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12f128: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12f128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f12c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12f12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12f130: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12f130u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f134: 0x25f33168  addiu       $s3, $t7, 0x3168
    ctx->pc = 0x12f134u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12648));
label_12f138:
    // 0x12f138: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12f138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12f13c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f140: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12F140u;
    SET_GPR_U32(ctx, 31, 0x12F148u);
    ctx->pc = 0x12F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F140u;
    // 0x12f144: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12F140u, 0x12F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F148u;
label_12f148:
    // 0x12f148: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12f148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12f14c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12f150: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12f150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12f154: 0x2e2e0009  sltiu       $t6, $s1, 0x9
    ctx->pc = 0x12f154u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x12f158: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12f158u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12f15c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12F15Cu;
    {
        const bool branch_taken_0x12f15c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F15Cu;
        // 0x12f160: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f15c) {
            ctx->pc = 0x12F138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f138;
        }
    }
    ctx->pc = 0x12F164u;
    // 0x12f164: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f168: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f16c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12F16Cu;
    SET_GPR_U32(ctx, 31, 0x12F174u);
    ctx->pc = 0x12F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F16Cu;
    // 0x12f170: 0x24a5f078  addiu       $a1, $a1, -0xF88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12F16Cu, 0x12F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F174u;
label_12f174:
    // 0x12f174: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f178: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f17c: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12F17Cu;
    SET_GPR_U32(ctx, 31, 0x12F184u);
    ctx->pc = 0x12F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F17Cu;
    // 0x12f180: 0x24a5f080  addiu       $a1, $a1, -0xF80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12F17Cu, 0x12F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F184u;
label_12f184:
    // 0x12f184: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f188: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f18c: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12F18Cu;
    SET_GPR_U32(ctx, 31, 0x12F194u);
    ctx->pc = 0x12F190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F18Cu;
    // 0x12f190: 0x24a5f088  addiu       $a1, $a1, -0xF78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12F18Cu, 0x12F194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F194u;
label_12f194:
    // 0x12f194: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f198: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f19c: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12F19Cu;
    SET_GPR_U32(ctx, 31, 0x12F1A4u);
    ctx->pc = 0x12F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F19Cu;
    // 0x12f1a0: 0x24a5f0c8  addiu       $a1, $a1, -0xF38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12F19Cu, 0x12F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F1A4u;
label_12f1a4:
    // 0x12f1a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f1a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1ac: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12F1ACu;
    SET_GPR_U32(ctx, 31, 0x12F1B4u);
    ctx->pc = 0x12F1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F1ACu;
    // 0x12f1b0: 0x24a5f0a0  addiu       $a1, $a1, -0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12F1ACu, 0x12F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F1B4u;
label_12f1b4:
    // 0x12f1b4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f1b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1bc: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12F1BCu;
    SET_GPR_U32(ctx, 31, 0x12F1C4u);
    ctx->pc = 0x12F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F1BCu;
    // 0x12f1c0: 0x24a5f0f8  addiu       $a1, $a1, -0xF08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12F1BCu, 0x12F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F1C4u;
label_12f1c4:
    // 0x12f1c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f1c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1cc: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12F1CCu;
    SET_GPR_U32(ctx, 31, 0x12F1D4u);
    ctx->pc = 0x12F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F1CCu;
    // 0x12f1d0: 0x24a5f100  addiu       $a1, $a1, -0xF00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12F1CCu, 0x12F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F1D4u;
label_12f1d4:
    // 0x12f1d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f1d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1dc: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12F1DCu;
    SET_GPR_U32(ctx, 31, 0x12F1E4u);
    ctx->pc = 0x12F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F1DCu;
    // 0x12f1e0: 0x24a5f0a8  addiu       $a1, $a1, -0xF58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12F1DCu, 0x12F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F1E4u;
label_12f1e4:
    // 0x12f1e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f1e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1ec: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12F1ECu;
    SET_GPR_U32(ctx, 31, 0x12F1F4u);
    ctx->pc = 0x12F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F1ECu;
    // 0x12f1f0: 0x24a5f0b0  addiu       $a1, $a1, -0xF50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12F1ECu, 0x12F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F1F4u;
label_12f1f4:
    // 0x12f1f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f1f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f1fc: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12F1FCu;
    SET_GPR_U32(ctx, 31, 0x12F204u);
    ctx->pc = 0x12F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F1FCu;
    // 0x12f200: 0x24a5f0b8  addiu       $a1, $a1, -0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12F1FCu, 0x12F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F204u;
label_12f204:
    // 0x12f204: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f208: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f20c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12F20Cu;
    SET_GPR_U32(ctx, 31, 0x12F214u);
    ctx->pc = 0x12F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F20Cu;
    // 0x12f210: 0x24a5f0c0  addiu       $a1, $a1, -0xF40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12F20Cu, 0x12F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F214u;
label_12f214:
    // 0x12f214: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12f214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12f218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f21c: 0xc05c996  jal         func_172658
    ctx->pc = 0x12F21Cu;
    SET_GPR_U32(ctx, 31, 0x12F224u);
    ctx->pc = 0x12F220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F21Cu;
    // 0x12f220: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12F21Cu, 0x12F224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F224u;
label_12f224:
    // 0x12f224: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f228: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f228u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f22c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12f22cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12f230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12f230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f234: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12f234u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f238: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12f238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12f23c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12f23cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f240: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12f240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f244: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12F244u;
    ctx->pc = 0x12F248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F244u;
    // 0x12f248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12F24Cu;
    // 0x12f24c: 0x0  nop
    ctx->pc = 0x12f24cu;
    // NOP
    ctx->pc = 0x12f250u;
}

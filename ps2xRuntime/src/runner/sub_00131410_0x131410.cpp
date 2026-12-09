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

// Function: sub_00131410
// Address: 0x131410 - 0x131560
void sub_00131410_0x131410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131410_0x131410");
#endif

    switch (ctx->pc) {
        case 0x131418u: goto label_131418;
        case 0x131448u: goto label_131448;
        case 0x131458u: goto label_131458;
        case 0x131484u: goto label_131484;
        case 0x131494u: goto label_131494;
        case 0x1314a4u: goto label_1314a4;
        case 0x1314b4u: goto label_1314b4;
        case 0x1314c4u: goto label_1314c4;
        case 0x1314d4u: goto label_1314d4;
        case 0x1314e4u: goto label_1314e4;
        case 0x1314f4u: goto label_1314f4;
        case 0x131504u: goto label_131504;
        case 0x131514u: goto label_131514;
        case 0x131524u: goto label_131524;
        case 0x131534u: goto label_131534;
        default: break;
    }

    ctx->pc = 0x131410u;

    // 0x131410: 0x3e00008  jr          $ra
    ctx->pc = 0x131410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131418u;
label_131418:
    // 0x131418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x131418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13141c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x13141cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x131420: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x131424: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x131424u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x131428: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x131428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13142c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x131430: 0x25d0a398  addiu       $s0, $t6, -0x5C68
    ctx->pc = 0x131430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943640));
    // 0x131434: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x131434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x131438: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x131438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13143c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13143cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x131440: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x131440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131444: 0x25f332f8  addiu       $s3, $t7, 0x32F8
    ctx->pc = 0x131444u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 13048));
label_131448:
    // 0x131448: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x131448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13144c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13144cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131450: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x131450u;
    SET_GPR_U32(ctx, 31, 0x131458u);
    ctx->pc = 0x131454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131450u;
    // 0x131454: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x131450u, 0x131458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131458u;
label_131458:
    // 0x131458: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x131458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13145c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13145cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131460: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x131460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x131464: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x131464u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x131468: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x131468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x13146c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x13146Cu;
    {
        const bool branch_taken_0x13146c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x131470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13146Cu;
        // 0x131470: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13146c) {
            ctx->pc = 0x131448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131448;
        }
    }
    ctx->pc = 0x131474u;
    // 0x131474: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x131474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13147c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x13147Cu;
    SET_GPR_U32(ctx, 31, 0x131484u);
    ctx->pc = 0x131480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13147Cu;
    // 0x131480: 0x24a51398  addiu       $a1, $a1, 0x1398 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x13147Cu, 0x131484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131484u;
label_131484:
    // 0x131484: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x131484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13148c: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x13148Cu;
    SET_GPR_U32(ctx, 31, 0x131494u);
    ctx->pc = 0x131490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13148Cu;
    // 0x131490: 0x24a513a0  addiu       $a1, $a1, 0x13A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x13148Cu, 0x131494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131494u;
label_131494:
    // 0x131494: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x131494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131498: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13149c: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x13149Cu;
    SET_GPR_U32(ctx, 31, 0x1314A4u);
    ctx->pc = 0x1314A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13149Cu;
    // 0x1314a0: 0x24a513a8  addiu       $a1, $a1, 0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x13149Cu, 0x1314A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314A4u;
label_1314a4:
    // 0x1314a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1314a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1314a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1314a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314ac: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x1314ACu;
    SET_GPR_U32(ctx, 31, 0x1314B4u);
    ctx->pc = 0x1314B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314ACu;
    // 0x1314b0: 0x24a513d8  addiu       $a1, $a1, 0x13D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x1314ACu, 0x1314B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314B4u;
label_1314b4:
    // 0x1314b4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1314b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1314b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1314b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314bc: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x1314BCu;
    SET_GPR_U32(ctx, 31, 0x1314C4u);
    ctx->pc = 0x1314C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314BCu;
    // 0x1314c0: 0x24a513b0  addiu       $a1, $a1, 0x13B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x1314BCu, 0x1314C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314C4u;
label_1314c4:
    // 0x1314c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1314c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1314c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1314c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314cc: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x1314CCu;
    SET_GPR_U32(ctx, 31, 0x1314D4u);
    ctx->pc = 0x1314D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314CCu;
    // 0x1314d0: 0x24a51408  addiu       $a1, $a1, 0x1408 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x1314CCu, 0x1314D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314D4u;
label_1314d4:
    // 0x1314d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1314d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1314d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1314d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314dc: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x1314DCu;
    SET_GPR_U32(ctx, 31, 0x1314E4u);
    ctx->pc = 0x1314E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314DCu;
    // 0x1314e0: 0x24a51410  addiu       $a1, $a1, 0x1410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x1314DCu, 0x1314E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314E4u;
label_1314e4:
    // 0x1314e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1314e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1314e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1314e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314ec: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x1314ECu;
    SET_GPR_U32(ctx, 31, 0x1314F4u);
    ctx->pc = 0x1314F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314ECu;
    // 0x1314f0: 0x24a513b8  addiu       $a1, $a1, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x1314ECu, 0x1314F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314F4u;
label_1314f4:
    // 0x1314f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1314f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1314f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1314f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1314fc: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x1314FCu;
    SET_GPR_U32(ctx, 31, 0x131504u);
    ctx->pc = 0x131500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1314FCu;
    // 0x131500: 0x24a513c0  addiu       $a1, $a1, 0x13C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x1314FCu, 0x131504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131504u;
label_131504:
    // 0x131504: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x131504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13150c: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x13150Cu;
    SET_GPR_U32(ctx, 31, 0x131514u);
    ctx->pc = 0x131510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13150Cu;
    // 0x131510: 0x24a513c8  addiu       $a1, $a1, 0x13C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x13150Cu, 0x131514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131514u;
label_131514:
    // 0x131514: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x131514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131518: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13151c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x13151Cu;
    SET_GPR_U32(ctx, 31, 0x131524u);
    ctx->pc = 0x131520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13151Cu;
    // 0x131520: 0x24a513d0  addiu       $a1, $a1, 0x13D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x13151Cu, 0x131524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131524u;
label_131524:
    // 0x131524: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x131524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x131528: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13152c: 0xc05c996  jal         func_172658
    ctx->pc = 0x13152Cu;
    SET_GPR_U32(ctx, 31, 0x131534u);
    ctx->pc = 0x131530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13152Cu;
    // 0x131530: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x13152Cu, 0x131534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131534u;
label_131534:
    // 0x131534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131538: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131538u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13153c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x13153cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x131540: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x131540u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x131544: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x131544u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131548: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x131548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x13154c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13154cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131550: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x131550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131554: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x131554u;
    ctx->pc = 0x131558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131554u;
    // 0x131558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x13155Cu;
    // 0x13155c: 0x0  nop
    ctx->pc = 0x13155cu;
    // NOP
    ctx->pc = 0x131560u;
}

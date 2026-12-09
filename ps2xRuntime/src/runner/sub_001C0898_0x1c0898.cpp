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

// Function: sub_001C0898
// Address: 0x1c0898 - 0x1c0900
void sub_001C0898_0x1c0898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0898_0x1c0898");
#endif

    switch (ctx->pc) {
        case 0x1c08bcu: goto label_1c08bc;
        case 0x1c08c8u: goto label_1c08c8;
        case 0x1c08d0u: goto label_1c08d0;
        case 0x1c08dcu: goto label_1c08dc;
        case 0x1c08ecu: goto label_1c08ec;
        case 0x1c08f4u: goto label_1c08f4;
        default: break;
    }

    ctx->pc = 0x1c0898u;

    // 0x1c0898: 0x2c8f003b  sltiu       $t7, $a0, 0x3B
    ctx->pc = 0x1c0898u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1c089c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C089Cu;
    {
        const bool branch_taken_0x1c089c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C08A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C089Cu;
        // 0x1c08a0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c089c) {
            ctx->pc = 0x1C08ECu;
            goto label_1c08ec;
        }
    }
    ctx->pc = 0x1C08A4u;
    // 0x1c08a4: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1c08a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c08a8: 0x25cee3d8  addiu       $t6, $t6, -0x1C28
    ctx->pc = 0x1c08a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294960088));
    // 0x1c08ac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c08acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c08b0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1c08b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c08b4: 0x1a00008  jr          $t5
    ctx->pc = 0x1C08B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C08BCu: goto label_1c08bc;
            case 0x1C08C8u: goto label_1c08c8;
            case 0x1C08D0u: goto label_1c08d0;
            case 0x1C08DCu: goto label_1c08dc;
            case 0x1C08ECu: goto label_1c08ec;
            case 0x1C08F4u: goto label_1c08f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C08BCu;
label_1c08bc:
    // 0x1c08bc: 0xa67818  mult        $t7, $a1, $a2
    ctx->pc = 0x1c08bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c08c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C08C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08C0u;
        // 0x1c08c4: 0xf1080  sll         $v0, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C08C8u;
label_1c08c8:
    // 0x1c08c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C08C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08C8u;
        // 0x1c08cc: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C08D0u;
label_1c08d0:
    // 0x1c08d0: 0xa67818  mult        $t7, $a1, $a2
    ctx->pc = 0x1c08d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c08d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C08D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08D4u;
        // 0x1c08d8: 0xf1042  srl         $v0, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C08DCu;
label_1c08dc:
    // 0x1c08dc: 0xa67018  mult        $t6, $a1, $a2
    ctx->pc = 0x1c08dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1c08e0: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x1c08e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1c08e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C08E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08E4u;
        // 0x1c08e8: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C08ECu;
label_1c08ec:
    // 0x1c08ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1C08ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08ECu;
        // 0x1c08f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C08F4u;
label_1c08f4:
    // 0x1c08f4: 0xa67818  mult        $t7, $a1, $a2
    ctx->pc = 0x1c08f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c08f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C08F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08F8u;
        // 0x1c08fc: 0xf1040  sll         $v0, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0900u;
}

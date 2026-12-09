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

// Function: sub_00188588
// Address: 0x188588 - 0x188600
void sub_00188588_0x188588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188588_0x188588");
#endif

    switch (ctx->pc) {
        case 0x1885b4u: goto label_1885b4;
        case 0x1885c0u: goto label_1885c0;
        case 0x1885c8u: goto label_1885c8;
        case 0x1885e8u: goto label_1885e8;
        default: break;
    }

    ctx->pc = 0x188588u;

    // 0x188588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x188588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18858c: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18858cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x188590: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x188590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x188594: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x188594u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x188598: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x188598u;
    {
        const bool branch_taken_0x188598 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188598u;
        // 0x18859c: 0x288e0018  slti        $t6, $a0, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188598) {
            ctx->pc = 0x1885D8u;
            goto label_1885d8;
        }
    }
    ctx->pc = 0x1885A0u;
    // 0x1885a0: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1885A0u;
    {
        const bool branch_taken_0x1885a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1885A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1885A0u;
        // 0x1885a4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1885a0) {
            ctx->pc = 0x1885E8u;
            goto label_1885e8;
        }
    }
    ctx->pc = 0x1885A8u;
    // 0x1885a8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1885a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1885ac: 0x8f7804  sllv        $t7, $t7, $a0
    ctx->pc = 0x1885acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 4) & 0x1F));
    // 0x1885b0: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1885b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_1885b4:
    // 0x1885b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1885b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1885b8: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x1885B8u;
    SET_GPR_U32(ctx, 31, 0x1885C0u);
    ctx->pc = 0x1885BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1885B8u;
    // 0x1885bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x1885B8u, 0x1885C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885C0u;
label_1885c0:
    // 0x1885c0: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x1885C0u;
    SET_GPR_U32(ctx, 31, 0x1885C8u);
    ctx->pc = 0x1885C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1885C0u;
    // 0x1885c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x1885C0u, 0x1885C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885C8u;
label_1885c8:
    // 0x1885c8: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1885c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1885cc: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x1885ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x1885d0: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x1885d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1885d4: 0x2680b  movn        $t5, $zero, $v0
    ctx->pc = 0x1885d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_1885d8:
    // 0x1885d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1885d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1885dc: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1885dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1885e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1885E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1885E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1885E0u;
        // 0x1885e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1885E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1885E8u;
label_1885e8:
    // 0x1885e8: 0x248effe8  addiu       $t6, $a0, -0x18
    ctx->pc = 0x1885e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
    // 0x1885ec: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1885ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1885f0: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x1885f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x1885f4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1885F4u;
    {
        const bool branch_taken_0x1885f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1885F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1885F4u;
        // 0x1885f8: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1885f4) {
            ctx->pc = 0x1885B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1885b4;
        }
    }
    ctx->pc = 0x1885FCu;
    // 0x1885fc: 0x0  nop
    ctx->pc = 0x1885fcu;
    // NOP
    ctx->pc = 0x188600u;
}

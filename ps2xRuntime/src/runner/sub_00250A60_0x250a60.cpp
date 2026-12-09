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

// Function: sub_00250A60
// Address: 0x250a60 - 0x250ab0
void sub_00250A60_0x250a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250A60_0x250a60");
#endif

    switch (ctx->pc) {
        case 0x250a8cu: goto label_250a8c;
        case 0x250a9cu: goto label_250a9c;
        default: break;
    }

    ctx->pc = 0x250a60u;

    // 0x250a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250a64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250a68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250a6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250a74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x250a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a78: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x250a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a7c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x250a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a80: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x250a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a84: 0xc0944d4  jal         func_251350
    ctx->pc = 0x250A84u;
    SET_GPR_U32(ctx, 31, 0x250A8Cu);
    ctx->pc = 0x250A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250A84u;
    // 0x250a88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251350u, 0x250A84u, 0x250A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250A8Cu;
label_250a8c:
    // 0x250a8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a94: 0xc093590  jal         func_24D640
    ctx->pc = 0x250A94u;
    SET_GPR_U32(ctx, 31, 0x250A9Cu);
    ctx->pc = 0x250A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250A94u;
    // 0x250a98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x250A94u, 0x250A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250A9Cu;
label_250a9c:
    // 0x250a9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250a9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250aa0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250aa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250aa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x250AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250AA8u;
        // 0x250aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250AB0u;
}

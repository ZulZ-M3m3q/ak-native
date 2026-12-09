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

// Function: sub_00164F68
// Address: 0x164f68 - 0x164fb0
void sub_00164F68_0x164f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164F68_0x164f68");
#endif

    switch (ctx->pc) {
        case 0x164f94u: goto label_164f94;
        default: break;
    }

    ctx->pc = 0x164f68u;

    // 0x164f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x164f6c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x164f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x164f70: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x164f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x164f74: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x164f74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164f78: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x164f78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x164f7c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x164f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x164f80: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x164f80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x164f84: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x164f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x164f88: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x164f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x164f8c: 0xc0761f4  jal         func_1D87D0
    ctx->pc = 0x164F8Cu;
    SET_GPR_U32(ctx, 31, 0x164F94u);
    ctx->pc = 0x164F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164F8Cu;
    // 0x164f90: 0x8fc60008  lw          $a2, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D87D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D87D0u, 0x164F8Cu, 0x164F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164F94u;
label_164f94:
    // 0x164f94: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x164f94u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164f98: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x164f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164f9c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x164f9cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164fa0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x164fa0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164fa4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x164fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x164fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x164FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FA8u;
        // 0x164fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164FB0u;
}

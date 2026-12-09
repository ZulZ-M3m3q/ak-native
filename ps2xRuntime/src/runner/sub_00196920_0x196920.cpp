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

// Function: sub_00196920
// Address: 0x196920 - 0x196960
void sub_00196920_0x196920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196920_0x196920");
#endif

    switch (ctx->pc) {
        case 0x196920u: goto label_196920;
        case 0x196924u: goto label_196924;
        case 0x196928u: goto label_196928;
        case 0x19692cu: goto label_19692c;
        case 0x196930u: goto label_196930;
        case 0x196934u: goto label_196934;
        case 0x196938u: goto label_196938;
        case 0x19693cu: goto label_19693c;
        case 0x196940u: goto label_196940;
        case 0x196944u: goto label_196944;
        case 0x196948u: goto label_196948;
        case 0x19694cu: goto label_19694c;
        case 0x196950u: goto label_196950;
        case 0x196954u: goto label_196954;
        case 0x196958u: goto label_196958;
        case 0x19695cu: goto label_19695c;
        default: break;
    }

    ctx->pc = 0x196920u;

label_196920:
    // 0x196920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196924:
    // 0x196924: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196928:
    // 0x196928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19692c:
    // 0x19692c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x19692cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196930:
    // 0x196930: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x196930u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196934:
    // 0x196934: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x196934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_196938:
    // 0x196938: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_19693c:
    // 0x19693c: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x19693cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_196940:
    // 0x196940: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x196940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_196944:
    // 0x196944: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196948:
    // 0x196948: 0x8dc20020  lw          $v0, 0x20($t6)
    ctx->pc = 0x196948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_19694c:
    // 0x19694c: 0x40f809  jalr        $v0
label_196950:
    if (ctx->pc == 0x196950u) {
        ctx->pc = 0x196950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19694Cu;
        // 0x196950: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196954u;
        goto label_196954;
    }
    ctx->pc = 0x19694Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196954u);
        ctx->pc = 0x196950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19694Cu;
        // 0x196950: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19694Cu, 0x196954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196954u;
label_196954:
    // 0x196954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196958:
    // 0x196958: 0x3e00008  jr          $ra
label_19695c:
    if (ctx->pc == 0x19695Cu) {
        ctx->pc = 0x19695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196958u;
        // 0x19695c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196960u;
        goto label_fallthrough_0x196958;
    }
    ctx->pc = 0x196958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196958u;
        // 0x19695c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x196958:
    ctx->pc = 0x196960u;
}

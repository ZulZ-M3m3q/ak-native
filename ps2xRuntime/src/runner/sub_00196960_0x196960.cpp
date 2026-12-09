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

// Function: sub_00196960
// Address: 0x196960 - 0x1969a8
void sub_00196960_0x196960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196960_0x196960");
#endif

    switch (ctx->pc) {
        case 0x196960u: goto label_196960;
        case 0x196964u: goto label_196964;
        case 0x196968u: goto label_196968;
        case 0x19696cu: goto label_19696c;
        case 0x196970u: goto label_196970;
        case 0x196974u: goto label_196974;
        case 0x196978u: goto label_196978;
        case 0x19697cu: goto label_19697c;
        case 0x196980u: goto label_196980;
        case 0x196984u: goto label_196984;
        case 0x196988u: goto label_196988;
        case 0x19698cu: goto label_19698c;
        case 0x196990u: goto label_196990;
        case 0x196994u: goto label_196994;
        case 0x196998u: goto label_196998;
        case 0x19699cu: goto label_19699c;
        case 0x1969a0u: goto label_1969a0;
        case 0x1969a4u: goto label_1969a4;
        default: break;
    }

    ctx->pc = 0x196960u;

label_196960:
    // 0x196960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196964:
    // 0x196964: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196968:
    // 0x196968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19696c:
    // 0x19696c: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x19696cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196970:
    // 0x196970: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x196970u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196974:
    // 0x196974: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x196974u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_196978:
    // 0x196978: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_19697c:
    // 0x19697c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x19697cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_196980:
    // 0x196980: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x196980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_196984:
    // 0x196984: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x196984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_196988:
    // 0x196988: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_19698c:
    // 0x19698c: 0x8dc20024  lw          $v0, 0x24($t6)
    ctx->pc = 0x19698cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_196990:
    // 0x196990: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x196990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_196994:
    // 0x196994: 0x40f809  jalr        $v0
label_196998:
    if (ctx->pc == 0x196998u) {
        ctx->pc = 0x196998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196994u;
        // 0x196998: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19699Cu;
        goto label_19699c;
    }
    ctx->pc = 0x196994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19699Cu);
        ctx->pc = 0x196998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196994u;
        // 0x196998: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196994u, 0x19699Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19699Cu;
label_19699c:
    // 0x19699c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19699cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1969a0:
    // 0x1969a0: 0x3e00008  jr          $ra
label_1969a4:
    if (ctx->pc == 0x1969A4u) {
        ctx->pc = 0x1969A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969A0u;
        // 0x1969a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1969A8u;
        goto label_fallthrough_0x1969a0;
    }
    ctx->pc = 0x1969A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1969A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969A0u;
        // 0x1969a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1969A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1969a0:
    ctx->pc = 0x1969A8u;
}

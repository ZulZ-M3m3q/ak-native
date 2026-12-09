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

// Function: sub_00171800
// Address: 0x171800 - 0x171848
void sub_00171800_0x171800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171800_0x171800");
#endif

    switch (ctx->pc) {
        case 0x171800u: goto label_171800;
        case 0x171804u: goto label_171804;
        case 0x171808u: goto label_171808;
        case 0x17180cu: goto label_17180c;
        case 0x171810u: goto label_171810;
        case 0x171814u: goto label_171814;
        case 0x171818u: goto label_171818;
        case 0x17181cu: goto label_17181c;
        case 0x171820u: goto label_171820;
        case 0x171824u: goto label_171824;
        case 0x171828u: goto label_171828;
        case 0x17182cu: goto label_17182c;
        case 0x171830u: goto label_171830;
        case 0x171834u: goto label_171834;
        case 0x171838u: goto label_171838;
        case 0x17183cu: goto label_17183c;
        case 0x171840u: goto label_171840;
        case 0x171844u: goto label_171844;
        default: break;
    }

    ctx->pc = 0x171800u;

label_171800:
    // 0x171800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171804:
    // 0x171804: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171808:
    // 0x171808: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_17180c:
    // 0x17180c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17180cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171810:
    // 0x171810: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171814:
    // 0x171814: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x171814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171818:
    // 0x171818: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171818u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17181c:
    // 0x17181c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x17181cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_171820:
    // 0x171820: 0x8dc20100  lw          $v0, 0x100($t6)
    ctx->pc = 0x171820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 256)));
label_171824:
    // 0x171824: 0x40f809  jalr        $v0
label_171828:
    if (ctx->pc == 0x171828u) {
        ctx->pc = 0x171828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171824u;
        // 0x171828: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17182Cu;
        goto label_17182c;
    }
    ctx->pc = 0x171824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17182Cu);
        ctx->pc = 0x171828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171824u;
        // 0x171828: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171824u, 0x17182Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17182Cu;
label_17182c:
    // 0x17182c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x17182cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171830:
    // 0x171830: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171834:
    // 0x171834: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x171834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_171838:
    // 0x171838: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x171838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_17183c:
    // 0x17183c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17183cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171840:
    // 0x171840: 0x3e00008  jr          $ra
label_171844:
    if (ctx->pc == 0x171844u) {
        ctx->pc = 0x171844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171840u;
        // 0x171844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171848u;
        goto label_fallthrough_0x171840;
    }
    ctx->pc = 0x171840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171840u;
        // 0x171844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171840:
    ctx->pc = 0x171848u;
}

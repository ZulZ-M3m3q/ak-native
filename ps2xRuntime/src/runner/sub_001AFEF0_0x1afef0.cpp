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

// Function: sub_001AFEF0
// Address: 0x1afef0 - 0x1aff28
void sub_001AFEF0_0x1afef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFEF0_0x1afef0");
#endif

    switch (ctx->pc) {
        case 0x1afef0u: goto label_1afef0;
        case 0x1afef4u: goto label_1afef4;
        case 0x1afef8u: goto label_1afef8;
        case 0x1afefcu: goto label_1afefc;
        case 0x1aff00u: goto label_1aff00;
        case 0x1aff04u: goto label_1aff04;
        case 0x1aff08u: goto label_1aff08;
        case 0x1aff0cu: goto label_1aff0c;
        case 0x1aff10u: goto label_1aff10;
        case 0x1aff14u: goto label_1aff14;
        case 0x1aff18u: goto label_1aff18;
        case 0x1aff1cu: goto label_1aff1c;
        case 0x1aff20u: goto label_1aff20;
        case 0x1aff24u: goto label_1aff24;
        default: break;
    }

    ctx->pc = 0x1afef0u;

label_1afef0:
    // 0x1afef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1afef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1afef4:
    // 0x1afef4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1afef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1afef8:
    // 0x1afef8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1afef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1afefc:
    // 0x1afefc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1afefcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1aff00:
    // 0x1aff00: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1aff00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1aff04:
    // 0x1aff04: 0x40f809  jalr        $v0
label_1aff08:
    if (ctx->pc == 0x1AFF08u) {
        ctx->pc = 0x1AFF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF04u;
        // 0x1aff08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF0Cu;
        goto label_1aff0c;
    }
    ctx->pc = 0x1AFF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AFF0Cu);
        ctx->pc = 0x1AFF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF04u;
        // 0x1aff08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFF04u, 0x1AFF0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFF0Cu;
label_1aff0c:
    // 0x1aff0c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1aff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1aff10:
    // 0x1aff10: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1aff10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1aff14:
    // 0x1aff14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1aff14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1aff18:
    // 0x1aff18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aff18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1aff1c:
    // 0x1aff1c: 0x8082848  j           func_20A120
label_1aff20:
    if (ctx->pc == 0x1AFF20u) {
        ctx->pc = 0x1AFF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF1Cu;
        // 0x1aff20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF24u;
        goto label_1aff24;
    }
    ctx->pc = 0x1AFF1Cu;
    ctx->pc = 0x1AFF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF1Cu;
    // 0x1aff20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A120u;
    sub_0020A120_0x20a120(rdram, ctx, runtime); return;
    ctx->pc = 0x1AFF24u;
label_1aff24:
    // 0x1aff24: 0x0  nop
    ctx->pc = 0x1aff24u;
    // NOP
    ctx->pc = 0x1aff28u;
}

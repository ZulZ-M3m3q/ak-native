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

// Function: sub_001B0038
// Address: 0x1b0038 - 0x1b0070
void sub_001B0038_0x1b0038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0038_0x1b0038");
#endif

    switch (ctx->pc) {
        case 0x1b0038u: goto label_1b0038;
        case 0x1b003cu: goto label_1b003c;
        case 0x1b0040u: goto label_1b0040;
        case 0x1b0044u: goto label_1b0044;
        case 0x1b0048u: goto label_1b0048;
        case 0x1b004cu: goto label_1b004c;
        case 0x1b0050u: goto label_1b0050;
        case 0x1b0054u: goto label_1b0054;
        case 0x1b0058u: goto label_1b0058;
        case 0x1b005cu: goto label_1b005c;
        case 0x1b0060u: goto label_1b0060;
        case 0x1b0064u: goto label_1b0064;
        case 0x1b0068u: goto label_1b0068;
        case 0x1b006cu: goto label_1b006c;
        default: break;
    }

    ctx->pc = 0x1b0038u;

label_1b0038:
    // 0x1b0038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b003c:
    // 0x1b003c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b003cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b0040:
    // 0x1b0040: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b0040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b0044:
    // 0x1b0044: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b0044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b0048:
    // 0x1b0048: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1b0048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1b004c:
    // 0x1b004c: 0x40f809  jalr        $v0
label_1b0050:
    if (ctx->pc == 0x1B0050u) {
        ctx->pc = 0x1B0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B004Cu;
        // 0x1b0050: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0054u;
        goto label_1b0054;
    }
    ctx->pc = 0x1B004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B0054u);
        ctx->pc = 0x1B0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B004Cu;
        // 0x1b0050: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B004Cu, 0x1B0054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B0054u;
label_1b0054:
    // 0x1b0054: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1b0054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b0058:
    // 0x1b0058: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b0058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b005c:
    // 0x1b005c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b005cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b0060:
    // 0x1b0060: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0060u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b0064:
    // 0x1b0064: 0x8082854  j           func_20A150
label_1b0068:
    if (ctx->pc == 0x1B0068u) {
        ctx->pc = 0x1B0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0064u;
        // 0x1b0068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B006Cu;
        goto label_1b006c;
    }
    ctx->pc = 0x1B0064u;
    ctx->pc = 0x1B0068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0064u;
    // 0x1b0068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A150u;
    sub_0020A150_0x20a150(rdram, ctx, runtime); return;
    ctx->pc = 0x1B006Cu;
label_1b006c:
    // 0x1b006c: 0x0  nop
    ctx->pc = 0x1b006cu;
    // NOP
    ctx->pc = 0x1b0070u;
}

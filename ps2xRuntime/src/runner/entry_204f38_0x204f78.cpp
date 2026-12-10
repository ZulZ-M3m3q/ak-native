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

// Function: entry_204f38
// Address: 0x204f38 - 0x204f78
void entry_204f38_0x204f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204f38_0x204f78");
#endif

    switch (ctx->pc) {
        case 0x204f54u: goto label_204f54;
        case 0x204f68u: goto label_204f68;
        default: break;
    }

    ctx->pc = 0x204f38u;

    // 0x204f38: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x204F38u;
    {
        const bool branch_taken_0x204f38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F38u;
        // 0x204f3c: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f38) {
            ctx->pc = 0x204F54u;
            goto label_204f54;
        }
    }
    ctx->pc = 0x204F40u;
    // 0x204f40: 0xa3b10060  sb          $s1, 0x60($sp)
    ctx->pc = 0x204f40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 17));
    // 0x204f44: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x204f44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x204f48: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x204f48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x204f4c: 0x1000fdf7  b           . + 4 + (-0x209 << 2)
    ctx->pc = 0x204F4Cu;
    {
        const bool branch_taken_0x204f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F4Cu;
        // 0x204f50: 0xafae00bc  sw          $t6, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f4c) {
            ctx->pc = 0x20472Cu;
            return;
        }
    }
    ctx->pc = 0x204F54u;
label_204f54:
    // 0x204f54: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x204f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204f58: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x204F58u;
    {
        const bool branch_taken_0x204f58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F58u;
        // 0x204f5c: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f58) {
            ctx->pc = 0x204F70u;
            goto label_204f70;
        }
    }
    ctx->pc = 0x204F60u;
    // 0x204f60: 0xc081092  jal         func_204248
    ctx->pc = 0x204F60u;
    SET_GPR_U32(ctx, 31, 0x204F68u);
    ctx->pc = 0x204F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204F60u;
    // 0x204f64: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204F60u, 0x204F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F68u;
label_204f68:
    // 0x204f68: 0x1440fe3f  bnez        $v0, . + 4 + (-0x1C1 << 2)
    ctx->pc = 0x204F68u;
    {
        const bool branch_taken_0x204f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F68u;
        // 0x204f6c: 0x8fad00a8  lw          $t5, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f68) {
            ctx->pc = 0x204868u;
            return;
        }
    }
    ctx->pc = 0x204F70u;
label_204f70:
    // 0x204f70: 0x1000fe3c  b           . + 4 + (-0x1C4 << 2)
    ctx->pc = 0x204F70u;
    {
        const bool branch_taken_0x204f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F70u;
        // 0x204f74: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f70) {
            ctx->pc = 0x204864u;
            return;
        }
    }
    ctx->pc = 0x204F78u;
}

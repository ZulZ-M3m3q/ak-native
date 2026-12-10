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

// Function: entry_204e38
// Address: 0x204e38 - 0x204ea0
void entry_204e38_0x204ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204e38_0x204ea0");
#endif

    ctx->pc = 0x204e38u;

    // 0x204e38: 0x33cf0010  andi        $t7, $fp, 0x10
    ctx->pc = 0x204e38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x204e3c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x204E3Cu;
    {
        const bool branch_taken_0x204e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E3Cu;
        // 0x204e40: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e3c) {
            ctx->pc = 0x204E60u;
            goto label_204e60;
        }
    }
    ctx->pc = 0x204E44u;
    // 0x204e44: 0x8fad00b0  lw          $t5, 0xB0($sp)
    ctx->pc = 0x204e44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204e48: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x204e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204e4c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x204e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204e50: 0xfdcd0000  sd          $t5, 0x0($t6)
    ctx->pc = 0x204e50u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 13));
    // 0x204e54: 0x1000fd93  b           . + 4 + (-0x26D << 2)
    ctx->pc = 0x204E54u;
    {
        const bool branch_taken_0x204e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E54u;
        // 0x204e58: 0xafaf00ac  sw          $t7, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e54) {
            ctx->pc = 0x2044A4u;
            return;
        }
    }
    ctx->pc = 0x204E5Cu;
    // 0x204e5c: 0x0  nop
    ctx->pc = 0x204e5cu;
    // NOP
label_204e60:
    // 0x204e60: 0x33cf0040  andi        $t7, $fp, 0x40
    ctx->pc = 0x204e60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
    // 0x204e64: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x204E64u;
    {
        const bool branch_taken_0x204e64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E64u;
        // 0x204e68: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e64) {
            ctx->pc = 0x204E88u;
            goto label_204e88;
        }
    }
    ctx->pc = 0x204E6Cu;
    // 0x204e6c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x204e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204e70: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x204e70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204e74: 0xafad00ac  sw          $t5, 0xAC($sp)
    ctx->pc = 0x204e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 13));
    // 0x204e78: 0x8faf00b0  lw          $t7, 0xB0($sp)
    ctx->pc = 0x204e78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204e7c: 0x1000fd89  b           . + 4 + (-0x277 << 2)
    ctx->pc = 0x204E7Cu;
    {
        const bool branch_taken_0x204e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E7Cu;
        // 0x204e80: 0xa5cf0000  sh          $t7, 0x0($t6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e7c) {
            ctx->pc = 0x2044A4u;
            return;
        }
    }
    ctx->pc = 0x204E84u;
    // 0x204e84: 0x0  nop
    ctx->pc = 0x204e84u;
    // NOP
label_204e88:
    // 0x204e88: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x204e88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204e8c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x204e8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204e90: 0xafad00ac  sw          $t5, 0xAC($sp)
    ctx->pc = 0x204e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 13));
    // 0x204e94: 0x8faf00b0  lw          $t7, 0xB0($sp)
    ctx->pc = 0x204e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204e98: 0x1000fd82  b           . + 4 + (-0x27E << 2)
    ctx->pc = 0x204E98u;
    {
        const bool branch_taken_0x204e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E98u;
        // 0x204e9c: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e98) {
            ctx->pc = 0x2044A4u;
            return;
        }
    }
    ctx->pc = 0x204EA0u;
}

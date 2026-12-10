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

// Function: entry_204d24
// Address: 0x204d24 - 0x204d74
void entry_204d24_0x204d74(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204d24_0x204d74");
#endif

    switch (ctx->pc) {
        case 0x204d40u: goto label_204d40;
        case 0x204d48u: goto label_204d48;
        case 0x204d64u: goto label_204d64;
        default: break;
    }

    ctx->pc = 0x204d24u;

    // 0x204d24: 0x37de0010  ori         $fp, $fp, 0x10
    ctx->pc = 0x204d24u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
    // 0x204d28: 0x33cf0010  andi        $t7, $fp, 0x10
    ctx->pc = 0x204d28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x204d2c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x204D2Cu;
    {
        const bool branch_taken_0x204d2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D2Cu;
        // 0x204d30: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d2c) {
            ctx->pc = 0x204D48u;
            goto label_204d48;
        }
    }
    ctx->pc = 0x204D34u;
    // 0x204d34: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x204d34u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204d38: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x204d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204d3c: 0xafaf00ac  sw          $t7, 0xAC($sp)
    ctx->pc = 0x204d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
label_204d40:
    // 0x204d40: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x204D40u;
    {
        const bool branch_taken_0x204d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D40u;
        // 0x204d44: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d40) {
            ctx->pc = 0x204CF0u;
            return;
        }
    }
    ctx->pc = 0x204D48u;
label_204d48:
    // 0x204d48: 0x33cf0040  andi        $t7, $fp, 0x40
    ctx->pc = 0x204d48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
    // 0x204d4c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x204D4Cu;
    {
        const bool branch_taken_0x204d4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D4Cu;
        // 0x204d50: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d4c) {
            ctx->pc = 0x204D64u;
            goto label_204d64;
        }
    }
    ctx->pc = 0x204D54u;
    // 0x204d54: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x204d54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204d58: 0x95e20000  lhu         $v0, 0x0($t7)
    ctx->pc = 0x204d58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204d5c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x204D5Cu;
    {
        const bool branch_taken_0x204d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D5Cu;
        // 0x204d60: 0xafad00ac  sw          $t5, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d5c) {
            ctx->pc = 0x204D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204d40;
        }
    }
    ctx->pc = 0x204D64u;
label_204d64:
    // 0x204d64: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x204d64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204d68: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x204d68u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204d6c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x204D6Cu;
    {
        const bool branch_taken_0x204d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D6Cu;
        // 0x204d70: 0xafae00ac  sw          $t6, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d6c) {
            ctx->pc = 0x204D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204d40;
        }
    }
    ctx->pc = 0x204D74u;
}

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

// Function: entry_204cd0
// Address: 0x204cd0 - 0x204d24
void entry_204cd0_0x204d24(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204cd0_0x204d24");
#endif

    switch (ctx->pc) {
        case 0x204cecu: goto label_204cec;
        case 0x204cf8u: goto label_204cf8;
        case 0x204d14u: goto label_204d14;
        default: break;
    }

    ctx->pc = 0x204cd0u;

    // 0x204cd0: 0x37de0010  ori         $fp, $fp, 0x10
    ctx->pc = 0x204cd0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
    // 0x204cd4: 0x33cf0010  andi        $t7, $fp, 0x10
    ctx->pc = 0x204cd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x204cd8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x204CD8u;
    {
        const bool branch_taken_0x204cd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CD8u;
        // 0x204cdc: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cd8) {
            ctx->pc = 0x204CF8u;
            goto label_204cf8;
        }
    }
    ctx->pc = 0x204CE0u;
    // 0x204ce0: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x204ce0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204ce4: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x204ce4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204ce8: 0xafad00ac  sw          $t5, 0xAC($sp)
    ctx->pc = 0x204ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 13));
label_204cec:
    // 0x204cec: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x204cecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204cf0: 0x1000fe78  b           . + 4 + (-0x188 << 2)
    ctx->pc = 0x204CF0u;
    {
        const bool branch_taken_0x204cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CF0u;
        // 0x204cf4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cf0) {
            ctx->pc = 0x2046D4u;
            return;
        }
    }
    ctx->pc = 0x204CF8u;
label_204cf8:
    // 0x204cf8: 0x33cf0040  andi        $t7, $fp, 0x40
    ctx->pc = 0x204cf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
    // 0x204cfc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x204CFCu;
    {
        const bool branch_taken_0x204cfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CFCu;
        // 0x204d00: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cfc) {
            ctx->pc = 0x204D14u;
            goto label_204d14;
        }
    }
    ctx->pc = 0x204D04u;
    // 0x204d04: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x204d04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204d08: 0x95e20000  lhu         $v0, 0x0($t7)
    ctx->pc = 0x204d08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204d0c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x204D0Cu;
    {
        const bool branch_taken_0x204d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D0Cu;
        // 0x204d10: 0xafae00ac  sw          $t6, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d0c) {
            ctx->pc = 0x204CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204cec;
        }
    }
    ctx->pc = 0x204D14u;
label_204d14:
    // 0x204d14: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x204d14u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204d18: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x204d18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204d1c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x204D1Cu;
    {
        const bool branch_taken_0x204d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D1Cu;
        // 0x204d20: 0xafaf00ac  sw          $t7, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d1c) {
            ctx->pc = 0x204CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204cec;
        }
    }
    ctx->pc = 0x204D24u;
}

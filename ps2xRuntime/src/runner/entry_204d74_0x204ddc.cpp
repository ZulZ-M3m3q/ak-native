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

// Function: entry_204d74
// Address: 0x204d74 - 0x204ddc
void entry_204d74_0x204ddc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204d74_0x204ddc");
#endif

    switch (ctx->pc) {
        case 0x204d98u: goto label_204d98;
        case 0x204db0u: goto label_204db0;
        case 0x204dccu: goto label_204dcc;
        default: break;
    }

    ctx->pc = 0x204d74u;

    // 0x204d74: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x204d74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x204d78: 0x25ef54b0  addiu       $t7, $t7, 0x54B0
    ctx->pc = 0x204d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21680));
    // 0x204d7c: 0xafaf00c0  sw          $t7, 0xC0($sp)
    ctx->pc = 0x204d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 15));
    // 0x204d80: 0x33cf0010  andi        $t7, $fp, 0x10
    ctx->pc = 0x204d80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x204d84: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x204D84u;
    {
        const bool branch_taken_0x204d84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D84u;
        // 0x204d88: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d84) {
            ctx->pc = 0x204DB0u;
            goto label_204db0;
        }
    }
    ctx->pc = 0x204D8Cu;
    // 0x204d8c: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x204d8cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204d90: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x204d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204d94: 0xafaf00ac  sw          $t7, 0xAC($sp)
    ctx->pc = 0x204d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
label_204d98:
    // 0x204d98: 0x33cf0001  andi        $t7, $fp, 0x1
    ctx->pc = 0x204d98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x204d9c: 0x11e0ffd4  beqz        $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x204D9Cu;
    {
        const bool branch_taken_0x204d9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204D9Cu;
        // 0x204da0: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204d9c) {
            ctx->pc = 0x204CF0u;
            return;
        }
    }
    ctx->pc = 0x204DA4u;
    // 0x204da4: 0x37cf0002  ori         $t7, $fp, 0x2
    ctx->pc = 0x204da4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
    // 0x204da8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x204DA8u;
    {
        const bool branch_taken_0x204da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DA8u;
        // 0x204dac: 0x1e2f00b  movn        $fp, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204da8) {
            ctx->pc = 0x204CF0u;
            return;
        }
    }
    ctx->pc = 0x204DB0u;
label_204db0:
    // 0x204db0: 0x33cf0040  andi        $t7, $fp, 0x40
    ctx->pc = 0x204db0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
    // 0x204db4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x204DB4u;
    {
        const bool branch_taken_0x204db4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DB4u;
        // 0x204db8: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204db4) {
            ctx->pc = 0x204DCCu;
            goto label_204dcc;
        }
    }
    ctx->pc = 0x204DBCu;
    // 0x204dbc: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x204dbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204dc0: 0x95e20000  lhu         $v0, 0x0($t7)
    ctx->pc = 0x204dc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204dc4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x204DC4u;
    {
        const bool branch_taken_0x204dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DC4u;
        // 0x204dc8: 0xafad00ac  sw          $t5, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204dc4) {
            ctx->pc = 0x204D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204d98;
        }
    }
    ctx->pc = 0x204DCCu;
label_204dcc:
    // 0x204dcc: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x204dccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204dd0: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x204dd0u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204dd4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x204DD4u;
    {
        const bool branch_taken_0x204dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DD4u;
        // 0x204dd8: 0xafae00ac  sw          $t6, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204dd4) {
            ctx->pc = 0x204D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204d98;
        }
    }
    ctx->pc = 0x204DDCu;
}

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

// Function: entry_204ddc
// Address: 0x204ddc - 0x204e04
void entry_204ddc_0x204e04(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204ddc_0x204e04");
#endif

    ctx->pc = 0x204ddcu;

    // 0x204ddc: 0x8faf00ac  lw          $t7, 0xAC($sp)
    ctx->pc = 0x204ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x204de0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x204de0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204de4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x204de4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x204de8: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x204de8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x204dec: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x204decu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204df0: 0xafad00bc  sw          $t5, 0xBC($sp)
    ctx->pc = 0x204df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 13));
    // 0x204df4: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x204df4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204df8: 0xa3ae0060  sb          $t6, 0x60($sp)
    ctx->pc = 0x204df8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 14));
    // 0x204dfc: 0x1000fe4b  b           . + 4 + (-0x1B5 << 2)
    ctx->pc = 0x204DFCu;
    {
        const bool branch_taken_0x204dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DFCu;
        // 0x204e00: 0xafaf00ac  sw          $t7, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204dfc) {
            ctx->pc = 0x20472Cu;
            return;
        }
    }
    ctx->pc = 0x204E04u;
}

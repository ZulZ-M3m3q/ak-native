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

// Function: entry_204ea0
// Address: 0x204ea0 - 0x204ecc
void entry_204ea0_0x204ecc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204ea0_0x204ecc");
#endif

    ctx->pc = 0x204ea0u;

    // 0x204ea0: 0x8faf00ac  lw          $t7, 0xAC($sp)
    ctx->pc = 0x204ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x204ea4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x204ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x204ea8: 0x25ce54c8  addiu       $t6, $t6, 0x54C8
    ctx->pc = 0x204ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21704));
    // 0x204eac: 0x37de0002  ori         $fp, $fp, 0x2
    ctx->pc = 0x204eacu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
    // 0x204eb0: 0xafae00c0  sw          $t6, 0xC0($sp)
    ctx->pc = 0x204eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 14));
    // 0x204eb4: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x204eb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204eb8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x204eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204ebc: 0x24110078  addiu       $s1, $zero, 0x78
    ctx->pc = 0x204ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x204ec0: 0xafad00ac  sw          $t5, 0xAC($sp)
    ctx->pc = 0x204ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 13));
    // 0x204ec4: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x204EC4u;
    {
        const bool branch_taken_0x204ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EC4u;
        // 0x204ec8: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ec4) {
            ctx->pc = 0x204CF0u;
            return;
        }
    }
    ctx->pc = 0x204ECCu;
}

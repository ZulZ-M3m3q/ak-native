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

// Function: entry_2045a8
// Address: 0x2045a8 - 0x2045dc
void entry_2045a8_0x2045dc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_2045a8_0x2045dc");
#endif

    ctx->pc = 0x2045a8u;

    // 0x2045a8: 0x8faf00ac  lw          $t7, 0xAC($sp)
    ctx->pc = 0x2045a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2045ac: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2045acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2045b0: 0xafaf00b4  sw          $t7, 0xB4($sp)
    ctx->pc = 0x2045b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 15));
    // 0x2045b4: 0x8faf00ac  lw          $t7, 0xAC($sp)
    ctx->pc = 0x2045b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2045b8: 0x8fad00b4  lw          $t5, 0xB4($sp)
    ctx->pc = 0x2045b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2045bc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x2045bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x2045c0: 0x5a1fff2  bgez        $t5, . + 4 + (-0xE << 2)
    ctx->pc = 0x2045C0u;
    {
        const bool branch_taken_0x2045c0 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x2045C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045C0u;
        // 0x2045c4: 0xafaf00ac  sw          $t7, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2045c0) {
            ctx->pc = 0x20458Cu;
            return;
        }
    }
    ctx->pc = 0x2045C8u;
    // 0x2045c8: 0xd6823  negu        $t5, $t5
    ctx->pc = 0x2045c8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
    // 0x2045cc: 0xafad00b4  sw          $t5, 0xB4($sp)
    ctx->pc = 0x2045ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 13));
    // 0x2045d0: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x2045d0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2045d4: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x2045D4u;
    {
        const bool branch_taken_0x2045d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2045D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045D4u;
        // 0x2045d8: 0x37de0004  ori         $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2045d4) {
            ctx->pc = 0x20454Cu;
            return;
        }
    }
    ctx->pc = 0x2045DCu;
}

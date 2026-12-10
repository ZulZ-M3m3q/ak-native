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

// Function: entry_204ed4
// Address: 0x204ed4 - 0x204f38
void entry_204ed4_0x204f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204ed4_0x204f38");
#endif

    switch (ctx->pc) {
        case 0x204f04u: goto label_204f04;
        case 0x204f20u: goto label_204f20;
        case 0x204f28u: goto label_204f28;
        case 0x204f30u: goto label_204f30;
        default: break;
    }

    ctx->pc = 0x204ed4u;

    // 0x204ed4: 0x8faf00ac  lw          $t7, 0xAC($sp)
    ctx->pc = 0x204ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x204ed8: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x204ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204edc: 0x8df60000  lw          $s6, 0x0($t7)
    ctx->pc = 0x204edcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204ee0: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x204EE0u;
    {
        const bool branch_taken_0x204ee0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x204EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EE0u;
        // 0x204ee4: 0xafae00ac  sw          $t6, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ee0) {
            ctx->pc = 0x204EF0u;
            goto label_204ef0;
        }
    }
    ctx->pc = 0x204EE8u;
    // 0x204ee8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x204ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x204eec: 0x25f654e0  addiu       $s6, $t7, 0x54E0
    ctx->pc = 0x204eecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 21728));
label_204ef0:
    // 0x204ef0: 0x640000d  bltz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x204EF0u;
    {
        const bool branch_taken_0x204ef0 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x204EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EF0u;
        // 0x204ef4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ef0) {
            ctx->pc = 0x204F28u;
            goto label_204f28;
        }
    }
    ctx->pc = 0x204EF8u;
    // 0x204ef8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x204ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204efc: 0xc07fee6  jal         func_1FFB98
    ctx->pc = 0x204EFCu;
    SET_GPR_U32(ctx, 31, 0x204F04u);
    ctx->pc = 0x204F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204EFCu;
    // 0x204f00: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x204EFCu, 0x204F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F04u;
label_204f04:
    // 0x204f04: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x204F04u;
    {
        const bool branch_taken_0x204f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204f04) {
            ctx->pc = 0x204F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204F04u;
            // 0x204f08: 0xafb200bc  sw          $s2, 0xBC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204F20u;
            goto label_204f20;
        }
    }
    ctx->pc = 0x204F0Cu;
    // 0x204f0c: 0x561023  subu        $v0, $v0, $s6
    ctx->pc = 0x204f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x204f10: 0x242782a  slt         $t7, $s2, $v0
    ctx->pc = 0x204f10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204f14: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x204F14u;
    {
        const bool branch_taken_0x204f14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F14u;
        // 0x204f18: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f14) {
            ctx->pc = 0x204F20u;
            goto label_204f20;
        }
    }
    ctx->pc = 0x204F1Cu;
    // 0x204f1c: 0xafb200bc  sw          $s2, 0xBC($sp)
    ctx->pc = 0x204f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 18));
label_204f20:
    // 0x204f20: 0x1000fe02  b           . + 4 + (-0x1FE << 2)
    ctx->pc = 0x204F20u;
    {
        const bool branch_taken_0x204f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F20u;
        // 0x204f24: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f20) {
            ctx->pc = 0x20472Cu;
            return;
        }
    }
    ctx->pc = 0x204F28u;
label_204f28:
    // 0x204f28: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x204F28u;
    SET_GPR_U32(ctx, 31, 0x204F30u);
    ctx->pc = 0x204F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204F28u;
    // 0x204f2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x204F28u, 0x204F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F30u;
label_204f30:
    // 0x204f30: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x204F30u;
    {
        const bool branch_taken_0x204f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F30u;
        // 0x204f34: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f30) {
            ctx->pc = 0x204F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204f20;
        }
    }
    ctx->pc = 0x204F38u;
}

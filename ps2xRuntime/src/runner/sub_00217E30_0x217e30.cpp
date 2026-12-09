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

// Function: sub_00217E30
// Address: 0x217e30 - 0x217f28
void sub_00217E30_0x217e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217E30_0x217e30");
#endif

    switch (ctx->pc) {
        case 0x217e70u: goto label_217e70;
        case 0x217eb8u: goto label_217eb8;
        default: break;
    }

    ctx->pc = 0x217e30u;

    // 0x217e30: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217e34: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x217e34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x217e38: 0xac8f00a4  sw          $t7, 0xA4($a0)
    ctx->pc = 0x217e38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 15));
    // 0x217e3c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x217e3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217e40: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x217e40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x217e44: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x217e44u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217e48: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x217e48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x217e4c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x217e4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217e50: 0xa080000c  sb          $zero, 0xC($a0)
    ctx->pc = 0x217e50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x217e54: 0xa080000d  sb          $zero, 0xD($a0)
    ctx->pc = 0x217e54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x217e58: 0xa08000a9  sb          $zero, 0xA9($a0)
    ctx->pc = 0x217e58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 169), (uint8_t)GPR_U32(ctx, 0));
    // 0x217e5c: 0xac8f00ac  sw          $t7, 0xAC($a0)
    ctx->pc = 0x217e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 15));
    // 0x217e60: 0xac8000b4  sw          $zero, 0xB4($a0)
    ctx->pc = 0x217e60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 0));
    // 0x217e64: 0xa08000b0  sb          $zero, 0xB0($a0)
    ctx->pc = 0x217e64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 176), (uint8_t)GPR_U32(ctx, 0));
    // 0x217e68: 0xa080013c  sb          $zero, 0x13C($a0)
    ctx->pc = 0x217e68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 316), (uint8_t)GPR_U32(ctx, 0));
    // 0x217e6c: 0xa08000b8  sb          $zero, 0xB8($a0)
    ctx->pc = 0x217e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 184), (uint8_t)GPR_U32(ctx, 0));
label_217e70:
    // 0x217e70: 0xadcd00d0  sw          $t5, 0xD0($t6)
    ctx->pc = 0x217e70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 208), GPR_U32(ctx, 13));
    // 0x217e74: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x217e74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x217e78: 0xadc000d8  sw          $zero, 0xD8($t6)
    ctx->pc = 0x217e78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 216), GPR_U32(ctx, 0));
    // 0x217e7c: 0xadc000e8  sw          $zero, 0xE8($t6)
    ctx->pc = 0x217e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 232), GPR_U32(ctx, 0));
    // 0x217e80: 0xadcd00e0  sw          $t5, 0xE0($t6)
    ctx->pc = 0x217e80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 224), GPR_U32(ctx, 13));
    // 0x217e84: 0xadc000f8  sw          $zero, 0xF8($t6)
    ctx->pc = 0x217e84u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 248), GPR_U32(ctx, 0));
    // 0x217e88: 0xadcd00f0  sw          $t5, 0xF0($t6)
    ctx->pc = 0x217e88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 240), GPR_U32(ctx, 13));
    // 0x217e8c: 0xadc00108  sw          $zero, 0x108($t6)
    ctx->pc = 0x217e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 264), GPR_U32(ctx, 0));
    // 0x217e90: 0xadcd0134  sw          $t5, 0x134($t6)
    ctx->pc = 0x217e90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 308), GPR_U32(ctx, 13));
    // 0x217e94: 0xadcd0110  sw          $t5, 0x110($t6)
    ctx->pc = 0x217e94u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 272), GPR_U32(ctx, 13));
    // 0x217e98: 0xadc00118  sw          $zero, 0x118($t6)
    ctx->pc = 0x217e98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 280), GPR_U32(ctx, 0));
    // 0x217e9c: 0xadcd0120  sw          $t5, 0x120($t6)
    ctx->pc = 0x217e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 288), GPR_U32(ctx, 13));
    // 0x217ea0: 0x581fff3  bgez        $t4, . + 4 + (-0xD << 2)
    ctx->pc = 0x217EA0u;
    {
        const bool branch_taken_0x217ea0 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x217EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217EA0u;
        // 0x217ea4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ea0) {
            ctx->pc = 0x217E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217e70;
        }
    }
    ctx->pc = 0x217EA8u;
    // 0x217ea8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217eac: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x217eacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x217eb0: 0xac8f0128  sw          $t7, 0x128($a0)
    ctx->pc = 0x217eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 296), GPR_U32(ctx, 15));
    // 0x217eb4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x217eb4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_217eb8:
    // 0x217eb8: 0xade00150  sw          $zero, 0x150($t7)
    ctx->pc = 0x217eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 336), GPR_U32(ctx, 0));
    // 0x217ebc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x217ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x217ec0: 0xade00168  sw          $zero, 0x168($t7)
    ctx->pc = 0x217ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 360), GPR_U32(ctx, 0));
    // 0x217ec4: 0x0  nop
    ctx->pc = 0x217ec4u;
    // NOP
    // 0x217ec8: 0x0  nop
    ctx->pc = 0x217ec8u;
    // NOP
    // 0x217ecc: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217ECCu;
    {
        const bool branch_taken_0x217ecc = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x217ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217ECCu;
        // 0x217ed0: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ecc) {
            ctx->pc = 0x217EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217eb8;
        }
    }
    ctx->pc = 0x217ED4u;
    // 0x217ed4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217ed8: 0xac800140  sw          $zero, 0x140($a0)
    ctx->pc = 0x217ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 320), GPR_U32(ctx, 0));
    // 0x217edc: 0xac800144  sw          $zero, 0x144($a0)
    ctx->pc = 0x217edcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 324), GPR_U32(ctx, 0));
    // 0x217ee0: 0x248e0014  addiu       $t6, $a0, 0x14
    ctx->pc = 0x217ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x217ee4: 0xac8f0100  sw          $t7, 0x100($a0)
    ctx->pc = 0x217ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 15));
    // 0x217ee8: 0xac8f0104  sw          $t7, 0x104($a0)
    ctx->pc = 0x217ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 260), GPR_U32(ctx, 15));
    // 0x217eec: 0xac8f012c  sw          $t7, 0x12C($a0)
    ctx->pc = 0x217eecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 300), GPR_U32(ctx, 15));
    // 0x217ef0: 0xac800148  sw          $zero, 0x148($a0)
    ctx->pc = 0x217ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 328), GPR_U32(ctx, 0));
    // 0x217ef4: 0xac80014c  sw          $zero, 0x14C($a0)
    ctx->pc = 0x217ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 332), GPR_U32(ctx, 0));
    // 0x217ef8: 0xac800180  sw          $zero, 0x180($a0)
    ctx->pc = 0x217ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 384), GPR_U32(ctx, 0));
    // 0x217efc: 0xac800184  sw          $zero, 0x184($a0)
    ctx->pc = 0x217efcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 388), GPR_U32(ctx, 0));
    // 0x217f00: 0xac800188  sw          $zero, 0x188($a0)
    ctx->pc = 0x217f00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 392), GPR_U32(ctx, 0));
    // 0x217f04: 0xac80018c  sw          $zero, 0x18C($a0)
    ctx->pc = 0x217f04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 396), GPR_U32(ctx, 0));
    // 0x217f08: 0xac800190  sw          $zero, 0x190($a0)
    ctx->pc = 0x217f08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 400), GPR_U32(ctx, 0));
    // 0x217f0c: 0xac800194  sw          $zero, 0x194($a0)
    ctx->pc = 0x217f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 404), GPR_U32(ctx, 0));
    // 0x217f10: 0xac800198  sw          $zero, 0x198($a0)
    ctx->pc = 0x217f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 408), GPR_U32(ctx, 0));
    // 0x217f14: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x217f14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x217f18: 0xadcf0088  sw          $t7, 0x88($t6)
    ctx->pc = 0x217f18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 136), GPR_U32(ctx, 15));
    // 0x217f1c: 0xadc0008c  sw          $zero, 0x8C($t6)
    ctx->pc = 0x217f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 140), GPR_U32(ctx, 0));
    // 0x217f20: 0x3e00008  jr          $ra
    ctx->pc = 0x217F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217F20u;
        // 0x217f24: 0xadc00084  sw          $zero, 0x84($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217F28u;
}

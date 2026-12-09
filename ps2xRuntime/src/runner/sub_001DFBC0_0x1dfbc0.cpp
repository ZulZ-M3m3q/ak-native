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

// Function: sub_001DFBC0
// Address: 0x1dfbc0 - 0x1dfc98
void sub_001DFBC0_0x1dfbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFBC0_0x1dfbc0");
#endif

    switch (ctx->pc) {
        case 0x1dfbf0u: goto label_1dfbf0;
        case 0x1dfc54u: goto label_1dfc54;
        default: break;
    }

    ctx->pc = 0x1dfbc0u;

    // 0x1dfbc0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfbc4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1dfbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1dfbc8: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x1dfbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x1dfbcc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1dfbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfbd0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1dfbd0u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 3)); // MMIO: 0x1000e010
    // 0x1dfbd4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1dfbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dfbd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFBD8u;
    {
        const bool branch_taken_0x1dfbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFBD8u;
        // 0x1dfbdc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfbd8) {
            ctx->pc = 0x1DFBF0u;
            goto label_1dfbf0;
        }
    }
    ctx->pc = 0x1DFBE0u;
    // 0x1dfbe0: 0xf  sync
    ctx->pc = 0x1dfbe0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1dfbe4: 0x42000038  ei
    ctx->pc = 0x1dfbe4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1dfbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFBE8u;
        // 0x1dfbec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFBF0u;
label_1dfbf0:
    // 0x1dfbf0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1dfbf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1dfbf4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DFBF4u;
    {
        const bool branch_taken_0x1dfbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFBF4u;
        // 0x1dfbf8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfbf4) {
            ctx->pc = 0x1DFC54u;
            goto label_1dfc54;
        }
    }
    ctx->pc = 0x1DFBFCu;
    // 0x1dfbfc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x1dfbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1dfc00: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfc04: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x1dfc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x1dfc08: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1dfc08u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 4)); // MMIO: 0x1000b410
    // 0x1dfc0c: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x1dfc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x1dfc10: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1dfc10u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7)); // MMIO: 0x1000b420
    // 0x1dfc14: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfc18: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x1dfc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x1dfc1c: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x1dfc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1dfc20: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1dfc20u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 3)); // MMIO: 0x1000b400
    // 0x1dfc24: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x1dfc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x1dfc28: 0x34a5fff0  ori         $a1, $a1, 0xFFF0
    ctx->pc = 0x1dfc28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65520);
    // 0x1dfc2c: 0x3c040fff  lui         $a0, 0xFFF
    ctx->pc = 0x1dfc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4095 << 16));
    // 0x1dfc30: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1dfc30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1dfc34: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1dfc34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1dfc38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1dfc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dfc3c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1dfc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1dfc40: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1dfc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1dfc44: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1dfc44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1dfc48: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1dfc48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1dfc4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DFC4Cu;
    {
        const bool branch_taken_0x1dfc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC4Cu;
        // 0x1dfc50: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfc4c) {
            ctx->pc = 0x1DFC84u;
            goto label_1dfc84;
        }
    }
    ctx->pc = 0x1DFC54u;
label_1dfc54:
    // 0x1dfc54: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x1dfc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1dfc58: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfc5c: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x1dfc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x1dfc60: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1dfc60u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 4)); // MMIO: 0x1000b410
    // 0x1dfc64: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x1dfc64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x1dfc68: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfc6c: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x1dfc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1dfc70: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1dfc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dfc74: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x1dfc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x1dfc78: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1dfc78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1dfc7c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1dfc7cu;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 5)); // MMIO: 0x1000b400
    // 0x1dfc80: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1dfc80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_1dfc84:
    // 0x1dfc84: 0xf  sync
    ctx->pc = 0x1dfc84u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1dfc88: 0x42000038  ei
    ctx->pc = 0x1dfc88u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1dfc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC8Cu;
        // 0x1dfc90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFC94u;
    // 0x1dfc94: 0x0  nop
    ctx->pc = 0x1dfc94u;
    // NOP
    ctx->pc = 0x1dfc98u;
}

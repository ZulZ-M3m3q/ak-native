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

// Function: sub_00101D20
// Address: 0x101d20 - 0x101e10
void sub_00101D20_0x101d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101D20_0x101d20");
#endif

    switch (ctx->pc) {
        case 0x101d38u: goto label_101d38;
        case 0x101d40u: goto label_101d40;
        case 0x101e00u: goto label_101e00;
        default: break;
    }

    ctx->pc = 0x101d20u;

    // 0x101d20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x101d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x101d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x101d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101d28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x101d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x101d2c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x101d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x101d30: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101D30u;
    SET_GPR_U32(ctx, 31, 0x101D38u);
    ctx->pc = 0x101D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101D30u;
    // 0x101d34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101D30u, 0x101D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101D38u;
label_101d38:
    // 0x101d38: 0xc0404a2  jal         func_101288
    ctx->pc = 0x101D38u;
    SET_GPR_U32(ctx, 31, 0x101D40u);
    ctx->pc = 0x101D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101D38u;
    // 0x101d3c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101288u, 0x101D38u, 0x101D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101D40u;
label_101d40:
    // 0x101d40: 0x2418000a  addiu       $t8, $zero, 0xA
    ctx->pc = 0x101d40u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101d44: 0x440002c  bltz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x101D44u;
    {
        const bool branch_taken_0x101d44 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x101D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101D44u;
        // 0x101d48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101d44) {
            ctx->pc = 0x101DF8u;
            goto label_101df8;
        }
    }
    ctx->pc = 0x101D4Cu;
    // 0x101d4c: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x101d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x101d50: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x101d50u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x101d54: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x101d54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x101d58: 0x312f00f0  andi        $t7, $t1, 0xF0
    ctx->pc = 0x101d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)240);
    // 0x101d5c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x101d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x101d60: 0x310e00f0  andi        $t6, $t0, 0xF0
    ctx->pc = 0x101d60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)240);
    // 0x101d64: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x101d64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x101d68: 0x30ed00f0  andi        $t5, $a3, 0xF0
    ctx->pc = 0x101d68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
    // 0x101d6c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x101d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x101d70: 0x30cc00f0  andi        $t4, $a2, 0xF0
    ctx->pc = 0x101d70u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
    // 0x101d74: 0x30ab00f0  andi        $t3, $a1, 0xF0
    ctx->pc = 0x101d74u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
    // 0x101d78: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x101d78u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x101d7c: 0x306a00f0  andi        $t2, $v1, 0xF0
    ctx->pc = 0x101d7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x101d80: 0x1f87818  mult        $t7, $t7, $t8
    ctx->pc = 0x101d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x101d84: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x101d84u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x101d88: 0xd6902  srl         $t5, $t5, 4
    ctx->pc = 0x101d88u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 4));
    // 0x101d8c: 0xc6102  srl         $t4, $t4, 4
    ctx->pc = 0x101d8cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
    // 0x101d90: 0xb5902  srl         $t3, $t3, 4
    ctx->pc = 0x101d90u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 4));
    // 0x101d94: 0xa5102  srl         $t2, $t2, 4
    ctx->pc = 0x101d94u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 10), 4));
    // 0x101d98: 0x1d87018  mult        $t6, $t6, $t8
    ctx->pc = 0x101d98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x101d9c: 0x71585018  mult1       $t2, $t2, $t8
    ctx->pc = 0x101d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 24); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x101da0: 0x1b86818  mult        $t5, $t5, $t8
    ctx->pc = 0x101da0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x101da4: 0x71986018  mult1       $t4, $t4, $t8
    ctx->pc = 0x101da4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 24); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x101da8: 0x1785818  mult        $t3, $t3, $t8
    ctx->pc = 0x101da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x101dac: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x101dacu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x101db0: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x101db0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x101db4: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x101db4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x101db8: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x101db8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x101dbc: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x101dbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x101dc0: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x101dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x101dc4: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x101dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x101dc8: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x101dc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x101dcc: 0x1a76821  addu        $t5, $t5, $a3
    ctx->pc = 0x101dccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
    // 0x101dd0: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x101dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x101dd4: 0x1866021  addu        $t4, $t4, $a2
    ctx->pc = 0x101dd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x101dd8: 0xafad000c  sw          $t5, 0xC($sp)
    ctx->pc = 0x101dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 13));
    // 0x101ddc: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x101ddcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x101de0: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x101de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x101de4: 0x1435021  addu        $t2, $t2, $v1
    ctx->pc = 0x101de4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x101de8: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x101de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    // 0x101dec: 0x25ef07d0  addiu       $t7, $t7, 0x7D0
    ctx->pc = 0x101decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2000));
    // 0x101df0: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x101df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x101df4: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x101df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
label_101df8:
    // 0x101df8: 0xc0406d8  jal         func_101B60
    ctx->pc = 0x101DF8u;
    SET_GPR_U32(ctx, 31, 0x101E00u);
    ctx->pc = 0x101B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B60u, 0x101DF8u, 0x101E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101E00u;
label_101e00:
    // 0x101e00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x101e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x101e04: 0x3e00008  jr          $ra
    ctx->pc = 0x101E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101E04u;
        // 0x101e08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E0Cu;
    // 0x101e0c: 0x0  nop
    ctx->pc = 0x101e0cu;
    // NOP
    ctx->pc = 0x101e10u;
}

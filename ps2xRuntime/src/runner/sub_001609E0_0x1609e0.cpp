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

// Function: sub_001609E0
// Address: 0x1609e0 - 0x160ab8
void sub_001609E0_0x1609e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001609E0_0x1609e0");
#endif

    switch (ctx->pc) {
        case 0x160a14u: goto label_160a14;
        case 0x160a44u: goto label_160a44;
        case 0x160a74u: goto label_160a74;
        case 0x160a98u: goto label_160a98;
        default: break;
    }

    ctx->pc = 0x1609e0u;

    // 0x1609e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1609e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1609e4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1609e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1609e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1609e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1609ec: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1609ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609f0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1609f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1609f4: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x1609f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x1609f8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1609f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1609fc: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1609fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x160a00: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160A00u;
    {
        const bool branch_taken_0x160a00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160a00) {
            ctx->pc = 0x160A14u;
            goto label_160a14;
        }
    }
    ctx->pc = 0x160A08u;
    // 0x160a08: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160a0c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x160A0Cu;
    {
        const bool branch_taken_0x160a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A0Cu;
        // 0x160a10: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a0c) {
            ctx->pc = 0x160AA0u;
            goto label_160aa0;
        }
    }
    ctx->pc = 0x160A14u;
label_160a14:
    // 0x160a14: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160a14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160a18: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160a18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160a1c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160a20: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160a20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160a24: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160a28: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160a28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160a2c: 0x91ef0005  lbu         $t7, 0x5($t7)
    ctx->pc = 0x160a2cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x160a30: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160A30u;
    {
        const bool branch_taken_0x160a30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160a30) {
            ctx->pc = 0x160A44u;
            goto label_160a44;
        }
    }
    ctx->pc = 0x160A38u;
    // 0x160a38: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160a38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160a3c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x160A3Cu;
    {
        const bool branch_taken_0x160a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A3Cu;
        // 0x160a40: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a3c) {
            ctx->pc = 0x160AA0u;
            goto label_160aa0;
        }
    }
    ctx->pc = 0x160A44u;
label_160a44:
    // 0x160a44: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160a48: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160a4c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160a50: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160a50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160a54: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160a58: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160a5c: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x160a5cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x160a60: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160A60u;
    {
        const bool branch_taken_0x160a60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160a60) {
            ctx->pc = 0x160A74u;
            goto label_160a74;
        }
    }
    ctx->pc = 0x160A68u;
    // 0x160a68: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160a68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160a6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x160A6Cu;
    {
        const bool branch_taken_0x160a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A6Cu;
        // 0x160a70: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a6c) {
            ctx->pc = 0x160AA0u;
            goto label_160aa0;
        }
    }
    ctx->pc = 0x160A74u;
label_160a74:
    // 0x160a74: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160a74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160a78: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160a7c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160a7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160a80: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160a80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160a84: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160a88: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160a8c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x160a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160a90: 0xc08953e  jal         func_2254F8
    ctx->pc = 0x160A90u;
    SET_GPR_U32(ctx, 31, 0x160A98u);
    ctx->pc = 0x160A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160A90u;
    // 0x160a94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254F8u, 0x160A90u, 0x160A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160A98u;
label_160a98:
    // 0x160a98: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160a98u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160a9c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x160a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_160aa0:
    // 0x160aa0: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x160aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160aa4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160aa4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160aa8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x160aa8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160aac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x160aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x160AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AB0u;
        // 0x160ab4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160AB8u;
}

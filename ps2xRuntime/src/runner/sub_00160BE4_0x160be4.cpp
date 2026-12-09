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

// Function: sub_00160BE4
// Address: 0x160be4 - 0x160e2c
void sub_00160BE4_0x160be4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160BE4_0x160be4");
#endif

    switch (ctx->pc) {
        case 0x160c24u: goto label_160c24;
        case 0x160c40u: goto label_160c40;
        case 0x160c54u: goto label_160c54;
        case 0x160c6cu: goto label_160c6c;
        case 0x160c84u: goto label_160c84;
        case 0x160ca0u: goto label_160ca0;
        case 0x160ca8u: goto label_160ca8;
        case 0x160cb0u: goto label_160cb0;
        case 0x160cd0u: goto label_160cd0;
        case 0x160d08u: goto label_160d08;
        case 0x160d38u: goto label_160d38;
        case 0x160d60u: goto label_160d60;
        case 0x160d80u: goto label_160d80;
        case 0x160db4u: goto label_160db4;
        case 0x160de4u: goto label_160de4;
        case 0x160e0cu: goto label_160e0c;
        default: break;
    }

    ctx->pc = 0x160be4u;

label_160be4:
    // 0x160be4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160be4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160be8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x160be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x160bec: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160bf0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160bf0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160bf4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x160bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x160bf8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160bfc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160c00: 0x15cf0029  bne         $t6, $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x160C00u;
    {
        const bool branch_taken_0x160c00 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x160c00) {
            ctx->pc = 0x160CA8u;
            goto label_160ca8;
        }
    }
    ctx->pc = 0x160C08u;
    // 0x160c08: 0x8f8e9308  lw          $t6, -0x6CF8($gp)
    ctx->pc = 0x160c08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939400)));
    // 0x160c0c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x160c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x160c10: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160C10u;
    {
        const bool branch_taken_0x160c10 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x160c10) {
            ctx->pc = 0x160C24u;
            goto label_160c24;
        }
    }
    ctx->pc = 0x160C18u;
    // 0x160c18: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160c1c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x160C1Cu;
    {
        const bool branch_taken_0x160c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C1Cu;
        // 0x160c20: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160c1c) {
            ctx->pc = 0x160CB8u;
            goto label_160cb8;
        }
    }
    ctx->pc = 0x160C24u;
label_160c24:
    // 0x160c24: 0x8f8e9308  lw          $t6, -0x6CF8($gp)
    ctx->pc = 0x160c24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939400)));
    // 0x160c28: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160c2c: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160C2Cu;
    {
        const bool branch_taken_0x160c2c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x160c2c) {
            ctx->pc = 0x160C40u;
            goto label_160c40;
        }
    }
    ctx->pc = 0x160C34u;
    // 0x160c34: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160c38: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x160C38u;
    {
        const bool branch_taken_0x160c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C38u;
        // 0x160c3c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160c38) {
            ctx->pc = 0x160CB8u;
            goto label_160cb8;
        }
    }
    ctx->pc = 0x160C40u;
label_160c40:
    // 0x160c40: 0x8f8f9308  lw          $t7, -0x6CF8($gp)
    ctx->pc = 0x160c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939400)));
    // 0x160c44: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160C44u;
    {
        const bool branch_taken_0x160c44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160c44) {
            ctx->pc = 0x160C54u;
            goto label_160c54;
        }
    }
    ctx->pc = 0x160C4Cu;
    // 0x160c4c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x160C4Cu;
    {
        const bool branch_taken_0x160c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C4Cu;
        // 0x160c50: 0xafc00004  sw          $zero, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160c4c) {
            ctx->pc = 0x160CB8u;
            goto label_160cb8;
        }
    }
    ctx->pc = 0x160C54u;
label_160c54:
    // 0x160c54: 0x8f8f9308  lw          $t7, -0x6CF8($gp)
    ctx->pc = 0x160c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939400)));
    // 0x160c58: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x160C58u;
    {
        const bool branch_taken_0x160c58 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x160c58) {
            ctx->pc = 0x160C84u;
            goto label_160c84;
        }
    }
    ctx->pc = 0x160C60u;
    // 0x160c60: 0x8f849308  lw          $a0, -0x6CF8($gp)
    ctx->pc = 0x160c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939400)));
    // 0x160c64: 0xc0582f9  jal         func_160BE4
    ctx->pc = 0x160C64u;
    SET_GPR_U32(ctx, 31, 0x160C6Cu);
    ctx->pc = 0x160BE4u;
    goto label_160be4;
    ctx->pc = 0x160C6Cu;
label_160c6c:
    // 0x160c6c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160c6cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c70: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160C70u;
    {
        const bool branch_taken_0x160c70 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x160c70) {
            ctx->pc = 0x160C84u;
            goto label_160c84;
        }
    }
    ctx->pc = 0x160C78u;
    // 0x160c78: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160c7c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x160C7Cu;
    {
        const bool branch_taken_0x160c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C7Cu;
        // 0x160c80: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160c7c) {
            ctx->pc = 0x160CB8u;
            goto label_160cb8;
        }
    }
    ctx->pc = 0x160C84u;
label_160c84:
    // 0x160c84: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x160c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x160c88: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x160c88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x160c8c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160C8Cu;
    {
        const bool branch_taken_0x160c8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160c8c) {
            ctx->pc = 0x160CA0u;
            goto label_160ca0;
        }
    }
    ctx->pc = 0x160C94u;
    // 0x160c94: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160c98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x160C98u;
    {
        const bool branch_taken_0x160c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C98u;
        // 0x160c9c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160c98) {
            ctx->pc = 0x160CB8u;
            goto label_160cb8;
        }
    }
    ctx->pc = 0x160CA0u;
label_160ca0:
    // 0x160ca0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x160CA0u;
    {
        const bool branch_taken_0x160ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CA0u;
        // 0x160ca4: 0xafc00004  sw          $zero, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ca0) {
            ctx->pc = 0x160CB8u;
            goto label_160cb8;
        }
    }
    ctx->pc = 0x160CA8u;
label_160ca8:
    // 0x160ca8: 0xc0578b5  jal         func_15E2D4
    ctx->pc = 0x160CA8u;
    SET_GPR_U32(ctx, 31, 0x160CB0u);
    ctx->pc = 0x160CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160CA8u;
    // 0x160cac: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E2D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E2D4u, 0x160CA8u, 0x160CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CB0u;
label_160cb0:
    // 0x160cb0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160cb0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160cb4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x160cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_160cb8:
    // 0x160cb8: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x160cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160cbc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160cbcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160cc0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x160cc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160cc4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x160cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x160CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CC8u;
        // 0x160ccc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160CD0u;
label_160cd0:
    // 0x160cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160cd4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x160cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x160cd8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160cdc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160cdcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160ce0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x160ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x160ce4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x160ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x160ce8: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x160ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x160cec: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160cecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160cf0: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x160cf0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x160cf4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160CF4u;
    {
        const bool branch_taken_0x160cf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160cf4) {
            ctx->pc = 0x160D08u;
            goto label_160d08;
        }
    }
    ctx->pc = 0x160CFCu;
    // 0x160cfc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160d00: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x160D00u;
    {
        const bool branch_taken_0x160d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D00u;
        // 0x160d04: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160d00) {
            ctx->pc = 0x160D68u;
            goto label_160d68;
        }
    }
    ctx->pc = 0x160D08u;
label_160d08:
    // 0x160d08: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160d08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160d0c: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160d10: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160d14: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160d14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160d18: 0x25ef6420  addiu       $t7, $t7, 0x6420
    ctx->pc = 0x160d18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25632));
    // 0x160d1c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160d20: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x160d20u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x160d24: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160D24u;
    {
        const bool branch_taken_0x160d24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160d24) {
            ctx->pc = 0x160D38u;
            goto label_160d38;
        }
    }
    ctx->pc = 0x160D2Cu;
    // 0x160d2c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160d30: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x160D30u;
    {
        const bool branch_taken_0x160d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D30u;
        // 0x160d34: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160d30) {
            ctx->pc = 0x160D68u;
            goto label_160d68;
        }
    }
    ctx->pc = 0x160D38u;
label_160d38:
    // 0x160d38: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160d38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160d3c: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160d40: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160d44: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160d44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160d48: 0x25ef6428  addiu       $t7, $t7, 0x6428
    ctx->pc = 0x160d48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25640));
    // 0x160d4c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160d50: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x160d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160d54: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x160d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160d58: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x160D58u;
    SET_GPR_U32(ctx, 31, 0x160D60u);
    ctx->pc = 0x160D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D58u;
    // 0x160d5c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x160D58u, 0x160D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160D60u;
label_160d60:
    // 0x160d60: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160d64: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x160d64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_160d68:
    // 0x160d68: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x160d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x160d6c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160d6cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160d70: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x160d70u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160d74: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x160d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160d78: 0x3e00008  jr          $ra
    ctx->pc = 0x160D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D78u;
        // 0x160d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160D80u;
label_160d80:
    // 0x160d80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x160d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x160d84: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x160d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x160d88: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x160d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x160d8c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160d8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160d90: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x160d90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x160d94: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x160d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x160d98: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160d98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160d9c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x160d9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x160da0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160DA0u;
    {
        const bool branch_taken_0x160da0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160da0) {
            ctx->pc = 0x160DB4u;
            goto label_160db4;
        }
    }
    ctx->pc = 0x160DA8u;
    // 0x160da8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160dac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x160DACu;
    {
        const bool branch_taken_0x160dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DACu;
        // 0x160db0: 0xafcf0040  sw          $t7, 0x40($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160dac) {
            ctx->pc = 0x160E14u;
            goto label_160e14;
        }
    }
    ctx->pc = 0x160DB4u;
label_160db4:
    // 0x160db4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160db8: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160dbc: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160dbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160dc0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160dc4: 0x25ef6420  addiu       $t7, $t7, 0x6420
    ctx->pc = 0x160dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25632));
    // 0x160dc8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160dcc: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x160dccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x160dd0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160DD0u;
    {
        const bool branch_taken_0x160dd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160dd0) {
            ctx->pc = 0x160DE4u;
            goto label_160de4;
        }
    }
    ctx->pc = 0x160DD8u;
    // 0x160dd8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160ddc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x160DDCu;
    {
        const bool branch_taken_0x160ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DDCu;
        // 0x160de0: 0xafcf0040  sw          $t7, 0x40($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ddc) {
            ctx->pc = 0x160E14u;
            goto label_160e14;
        }
    }
    ctx->pc = 0x160DE4u;
label_160de4:
    // 0x160de4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160de4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160de8: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160de8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160dec: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160decu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160df0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160df0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160df4: 0x25ef6420  addiu       $t7, $t7, 0x6420
    ctx->pc = 0x160df4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25632));
    // 0x160df8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160dfc: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x160dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x160e00: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x160e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x160e04: 0xc058798  jal         func_161E60
    ctx->pc = 0x160E04u;
    SET_GPR_U32(ctx, 31, 0x160E0Cu);
    ctx->pc = 0x160E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E04u;
    // 0x160e08: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161E60u, 0x160E04u, 0x160E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E0Cu;
label_160e0c:
    // 0x160e0c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x160e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x160e10: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x160e10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_160e14:
    // 0x160e14: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x160e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x160e18: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160e18u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e1c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x160e1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x160e20: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x160e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x160e24: 0x3e00008  jr          $ra
    ctx->pc = 0x160E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E24u;
        // 0x160e28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160E2Cu;
}

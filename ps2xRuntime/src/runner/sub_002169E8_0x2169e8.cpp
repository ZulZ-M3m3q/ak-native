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

// Function: sub_002169E8
// Address: 0x2169e8 - 0x216ad0
void sub_002169E8_0x2169e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002169E8_0x2169e8");
#endif

    switch (ctx->pc) {
        case 0x216a18u: goto label_216a18;
        case 0x216a44u: goto label_216a44;
        case 0x216a4cu: goto label_216a4c;
        case 0x216a80u: goto label_216a80;
        case 0x216ab4u: goto label_216ab4;
        default: break;
    }

    ctx->pc = 0x2169e8u;

    // 0x2169e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2169e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2169ec: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2169ECu;
    {
        const bool branch_taken_0x2169ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169ECu;
        // 0x2169f0: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169ec) {
            ctx->pc = 0x216A44u;
            goto label_216a44;
        }
    }
    ctx->pc = 0x2169F4u;
    // 0x2169f4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2169f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x2169f8: 0x8dcfbf6c  lw          $t7, -0x4094($t6)
    ctx->pc = 0x2169f8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF6Cu));
    // 0x2169fc: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x2169fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x216a00: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x216a00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x216a04: 0x15e0002b  bnez        $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x216A04u;
    {
        const bool branch_taken_0x216a04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x216A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A04u;
        // 0x216a08: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a04) {
            ctx->pc = 0x216AB4u;
            goto label_216ab4;
        }
    }
    ctx->pc = 0x216A0Cu;
    // 0x216a0c: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x216a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x216a10: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x216a10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x216a14: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x216a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_216a18:
    // 0x216a18: 0x25ea0010  addiu       $t2, $t7, 0x10
    ctx->pc = 0x216a18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x216a1c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x216a1cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x216a20: 0x8d8fbf64  lw          $t7, -0x409C($t4)
    ctx->pc = 0x216a20u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF64u));
    // 0x216a24: 0x8a7021  addu        $t6, $a0, $t2
    ctx->pc = 0x216a24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x216a28: 0x15ee0008  bne         $t7, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x216A28u;
    {
        const bool branch_taken_0x216a28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x216A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A28u;
        // 0x216a2c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a28) {
            ctx->pc = 0x216A4Cu;
            goto label_216a4c;
        }
    }
    ctx->pc = 0x216A30u;
    // 0x216a30: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x216a30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x216a34: 0xad84bf64  sw          $a0, -0x409C($t4)
    ctx->pc = 0x216a34u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4294950756), GPR_U32(ctx, 4));
    // 0x216a38: 0x8dcfbf60  lw          $t7, -0x40A0($t6)
    ctx->pc = 0x216a38u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF60u));
    // 0x216a3c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x216a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x216a40: 0xadcfbf60  sw          $t7, -0x40A0($t6)
    ctx->pc = 0x216a40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x37BF60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BF60u, _value); } while (0);
label_216a44:
    // 0x216a44: 0x3e00008  jr          $ra
    ctx->pc = 0x216A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A44u;
        // 0x216a48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216A4Cu;
label_216a4c:
    // 0x216a4c: 0x8dcfbf6c  lw          $t7, -0x4094($t6)
    ctx->pc = 0x216a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950764)));
    // 0x216a50: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x216a50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x216a54: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x216A54u;
    {
        const bool branch_taken_0x216a54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x216A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A54u;
        // 0x216a58: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a54) {
            ctx->pc = 0x216A80u;
            goto label_216a80;
        }
    }
    ctx->pc = 0x216A5Cu;
    // 0x216a5c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x216a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x216a60: 0x8dcfbf58  lw          $t7, -0x40A8($t6)
    ctx->pc = 0x216a60u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF58u));
    // 0x216a64: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x216A64u;
    {
        const bool branch_taken_0x216a64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x216a64) {
            ctx->pc = 0x216A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216A64u;
            // 0x216a68: 0xade40004  sw          $a0, 0x4($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x216A6Cu;
            goto label_216a6c;
        }
    }
    ctx->pc = 0x216A6Cu;
label_216a6c:
    // 0x216a6c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x216a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x216a70: 0x8dcfbf58  lw          $t7, -0x40A8($t6)
    ctx->pc = 0x216a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950744)));
    // 0x216a74: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x216a74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x216a78: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x216A78u;
    {
        const bool branch_taken_0x216a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A78u;
        // 0x216a7c: 0xadc4bf58  sw          $a0, -0x40A8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950744), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216a78) {
            ctx->pc = 0x216A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a44;
        }
    }
    ctx->pc = 0x216A80u;
label_216a80:
    // 0x216a80: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x216a80u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x216a84: 0x8d8fbf74  lw          $t7, -0x408C($t4)
    ctx->pc = 0x216a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950772)));
    // 0x216a88: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x216a88u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x216a8c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x216a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x216a90: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x216a90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x216a94: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x216a94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x216a98: 0x8d8fbf74  lw          $t7, -0x408C($t4)
    ctx->pc = 0x216a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950772)));
    // 0x216a9c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x216a9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x216aa0: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x216aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x216aa4: 0x8d6fbf70  lw          $t7, -0x4090($t3)
    ctx->pc = 0x216aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF70u));
    // 0x216aa8: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x216aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x216aac: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x216AACu;
    {
        const bool branch_taken_0x216aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216AACu;
        // 0x216ab0: 0xad6fbf70  sw          $t7, -0x4090($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4294950768), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216aac) {
            ctx->pc = 0x216A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a44;
        }
    }
    ctx->pc = 0x216AB4u;
label_216ab4:
    // 0x216ab4: 0x8deebf5c  lw          $t6, -0x40A4($t7)
    ctx->pc = 0x216ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950748)));
    // 0x216ab8: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x216ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x216abc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x216abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216ac0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x216ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x216ac4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x216AC4u;
    {
        const bool branch_taken_0x216ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216AC4u;
        // 0x216ac8: 0x1cf7804  sllv        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ac4) {
            ctx->pc = 0x216A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216a18;
        }
    }
    ctx->pc = 0x216ACCu;
    // 0x216acc: 0x0  nop
    ctx->pc = 0x216accu;
    // NOP
    ctx->pc = 0x216ad0u;
}

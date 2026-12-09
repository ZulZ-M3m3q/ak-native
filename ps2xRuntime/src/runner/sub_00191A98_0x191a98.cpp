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

// Function: sub_00191A98
// Address: 0x191a98 - 0x191b68
void sub_00191A98_0x191a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191A98_0x191a98");
#endif

    switch (ctx->pc) {
        case 0x191b04u: goto label_191b04;
        case 0x191b10u: goto label_191b10;
        case 0x191b34u: goto label_191b34;
        case 0x191b44u: goto label_191b44;
        case 0x191b5cu: goto label_191b5c;
        default: break;
    }

    ctx->pc = 0x191a98u;

    // 0x191a98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x191a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x191a9c: 0x938c9ca4  lbu         $t4, -0x635C($gp)
    ctx->pc = 0x191a9cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941860)));
    // 0x191aa0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x191aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x191aa4: 0x2caf0001  sltiu       $t7, $a1, 0x1
    ctx->pc = 0x191aa4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x191aa8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x191aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x191aac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x191aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x191ab0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x191ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ab4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x191ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x191ab8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x191ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191abc: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x191abcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x191ac0: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x191ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x191ac4: 0x1ed280b  movn        $a1, $t7, $t5
    ctx->pc = 0x191ac4u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
    // 0x191ac8: 0x24af0002  addiu       $t7, $a1, 0x2
    ctx->pc = 0x191ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x191acc: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x191accu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x191ad0: 0x1ec280a  movz        $a1, $t7, $t4
    ctx->pc = 0x191ad0u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
    // 0x191ad4: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x191AD4u;
    {
        const bool branch_taken_0x191ad4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x191AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AD4u;
        // 0x191ad8: 0x592c0  sll         $s2, $a1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ad4) {
            ctx->pc = 0x191B5Cu;
            goto label_191b5c;
        }
    }
    ctx->pc = 0x191ADCu;
    // 0x191adc: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x191adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x191ae0: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x191ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x191ae4: 0x26055280  addiu       $a1, $s0, 0x5280
    ctx->pc = 0x191ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 21120));
    // 0x191ae8: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x191ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x191aec: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x191aecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x191af0: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x191af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x191af4: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x191af4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x191af8: 0xae2825  or          $a1, $a1, $t6
    ctx->pc = 0x191af8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
    // 0x191afc: 0xc064b74  jal         func_192DD0
    ctx->pc = 0x191AFCu;
    SET_GPR_U32(ctx, 31, 0x191B04u);
    ctx->pc = 0x191B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191AFCu;
    // 0x191b00: 0xdde60030  ld          $a2, 0x30($t7) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DD0u, 0x191AFCu, 0x191B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191B04u;
label_191b04:
    // 0x191b04: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x191b04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x191b08: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x191b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x191b0c: 0xae2f0028  sw          $t7, 0x28($s1)
    ctx->pc = 0x191b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 15));
label_191b10:
    // 0x191b10: 0x26105280  addiu       $s0, $s0, 0x5280
    ctx->pc = 0x191b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21120));
    // 0x191b14: 0x8e280048  lw          $t0, 0x48($s1)
    ctx->pc = 0x191b14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x191b18: 0x8e270044  lw          $a3, 0x44($s1)
    ctx->pc = 0x191b18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x191b1c: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x191b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x191b20: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x191b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x191b24: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x191b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x191b28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x191b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191b2c: 0xc064b6e  jal         func_192DB8
    ctx->pc = 0x191B2Cu;
    SET_GPR_U32(ctx, 31, 0x191B34u);
    ctx->pc = 0x191B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191B2Cu;
    // 0x191b30: 0x2052825  or          $a1, $s0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DB8u, 0x191B2Cu, 0x191B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191B34u;
label_191b34:
    // 0x191b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191b38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x191b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191b3c: 0xc06bbe6  jal         func_1AEF98
    ctx->pc = 0x191B3Cu;
    SET_GPR_U32(ctx, 31, 0x191B44u);
    ctx->pc = 0x191B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191B3Cu;
    // 0x191b40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEF98u, 0x191B3Cu, 0x191B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191B44u;
label_191b44:
    // 0x191b44: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x191b44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191b48: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x191b48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x191b4c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x191b4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x191b50: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x191b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x191b54: 0x3e00008  jr          $ra
    ctx->pc = 0x191B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B54u;
        // 0x191b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191B5Cu;
label_191b5c:
    // 0x191b5c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x191B5Cu;
    {
        const bool branch_taken_0x191b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B5Cu;
        // 0x191b60: 0x3c10002c  lui         $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191b5c) {
            ctx->pc = 0x191B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191b10;
        }
    }
    ctx->pc = 0x191B64u;
    // 0x191b64: 0x0  nop
    ctx->pc = 0x191b64u;
    // NOP
    ctx->pc = 0x191b68u;
}

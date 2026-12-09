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

// Function: sub_001FAF08
// Address: 0x1faf08 - 0x1fafd0
void sub_001FAF08_0x1faf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAF08_0x1faf08");
#endif

    switch (ctx->pc) {
        case 0x1faf4cu: goto label_1faf4c;
        case 0x1faf70u: goto label_1faf70;
        case 0x1faf90u: goto label_1faf90;
        default: break;
    }

    ctx->pc = 0x1faf08u;

    // 0x1faf08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1faf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1faf0c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1faf0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1faf10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1faf10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1faf14: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1faf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1faf18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1faf18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf1c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1faf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1faf20: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1faf20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1faf24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1faf24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf28: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1faf28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1faf2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf30: 0xdc840010  ld          $a0, 0x10($a0)
    ctx->pc = 0x1faf30u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1faf34: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1faf34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1faf38: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1faf38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1faf3c: 0x420fa  dsrl        $a0, $a0, 3
    ctx->pc = 0x1faf3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 3);
    // 0x1faf40: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1faf40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1faf44: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FAF44u;
    SET_GPR_U32(ctx, 31, 0x1FAF4Cu);
    ctx->pc = 0x1FAF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF44u;
    // 0x1faf48: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FAF44u, 0x1FAF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF4Cu;
label_1faf4c:
    // 0x1faf4c: 0xde240010  ld          $a0, 0x10($s1)
    ctx->pc = 0x1faf4cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1faf50: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1faf50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1faf54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1faf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf5c: 0x420fa  dsrl        $a0, $a0, 3
    ctx->pc = 0x1faf5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 3);
    // 0x1faf60: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1faf60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1faf64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1faf68: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FAF68u;
    SET_GPR_U32(ctx, 31, 0x1FAF70u);
    ctx->pc = 0x1FAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF68u;
    // 0x1faf6c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FAF68u, 0x1FAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF70u;
label_1faf70:
    // 0x1faf70: 0xde240010  ld          $a0, 0x10($s1)
    ctx->pc = 0x1faf70u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1faf74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1faf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1faf78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf7c: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x1faf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1faf80: 0x420fa  dsrl        $a0, $a0, 3
    ctx->pc = 0x1faf80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 3);
    // 0x1faf84: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1faf84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1faf88: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FAF88u;
    SET_GPR_U32(ctx, 31, 0x1FAF90u);
    ctx->pc = 0x1FAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF88u;
    // 0x1faf8c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FAF88u, 0x1FAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF90u;
label_1faf90:
    // 0x1faf90: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1faf90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1faf94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1faf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1faf98: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1faf98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1faf9c: 0x1ed702b  sltu        $t6, $t7, $t5
    ctx->pc = 0x1faf9cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fafa0: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAFA0u;
    {
        const bool branch_taken_0x1fafa0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFA0u;
        // 0x1fafa4: 0x1af682b  sltu        $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafa0) {
            ctx->pc = 0x1FAFB0u;
            goto label_1fafb0;
        }
    }
    ctx->pc = 0x1FAFA8u;
    // 0x1fafa8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fafac: 0xd100a  movz        $v0, $zero, $t5
    ctx->pc = 0x1fafacu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1fafb0:
    // 0x1fafb0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fafb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fafb4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fafb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fafb8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fafb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fafbc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fafbcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fafc0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fafc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fafc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFC4u;
        // 0x1fafc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAFCCu;
    // 0x1fafcc: 0x0  nop
    ctx->pc = 0x1fafccu;
    // NOP
    ctx->pc = 0x1fafd0u;
}

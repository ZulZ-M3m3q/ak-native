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

// Function: sub_00197A98
// Address: 0x197a98 - 0x197b38
void sub_00197A98_0x197a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197A98_0x197a98");
#endif

    switch (ctx->pc) {
        case 0x197ad4u: goto label_197ad4;
        case 0x197aecu: goto label_197aec;
        case 0x197b08u: goto label_197b08;
        default: break;
    }

    ctx->pc = 0x197a98u;

    // 0x197a98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x197a9c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x197a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x197aa0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x197aa4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x197aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x197aa8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x197aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197aac: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x197aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x197ab0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ab4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x197ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x197ab8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x197ab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197abc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x197abcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ac0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ac4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x197ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ac8: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x197ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x197acc: 0xc06d01e  jal         func_1B4078
    ctx->pc = 0x197ACCu;
    SET_GPR_U32(ctx, 31, 0x197AD4u);
    ctx->pc = 0x197AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197ACCu;
    // 0x197ad0: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4078u, 0x197ACCu, 0x197AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197AD4u;
label_197ad4:
    // 0x197ad4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197adc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x197ADCu;
    {
        const bool branch_taken_0x197adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197ADCu;
        // 0x197ae0: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197adc) {
            ctx->pc = 0x197B18u;
            goto label_197b18;
        }
    }
    ctx->pc = 0x197AE4u;
    // 0x197ae4: 0xc06cfe6  jal         func_1B3F98
    ctx->pc = 0x197AE4u;
    SET_GPR_U32(ctx, 31, 0x197AECu);
    ctx->pc = 0x1B3F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F98u, 0x197AE4u, 0x197AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197AECu;
label_197aec:
    // 0x197aec: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x197aecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197af0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x197af0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197af4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x197af4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x197af8: 0x26240a40  addiu       $a0, $s1, 0xA40
    ctx->pc = 0x197af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2624));
    // 0x197afc: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x197afcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197b00: 0xc06d8b2  jal         func_1B62C8
    ctx->pc = 0x197B00u;
    SET_GPR_U32(ctx, 31, 0x197B08u);
    ctx->pc = 0x197B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B00u;
    // 0x197b04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B62C8u, 0x197B00u, 0x197B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B08u;
label_197b08:
    // 0x197b08: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197b08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197b0c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x197b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x197b10: 0x35ef4005  ori         $t7, $t7, 0x4005
    ctx->pc = 0x197b10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
    // 0x197b14: 0x2780b  movn        $t7, $zero, $v0
    ctx->pc = 0x197b14u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_197b18:
    // 0x197b18: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x197b18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197b1c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b20: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x197b20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x197b24: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x197b24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197b28: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x197b28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x197b2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x197b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197b30: 0x3e00008  jr          $ra
    ctx->pc = 0x197B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B30u;
        // 0x197b34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197B38u;
}

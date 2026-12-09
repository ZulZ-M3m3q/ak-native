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

// Function: sub_00197B38
// Address: 0x197b38 - 0x197bd8
void sub_00197B38_0x197b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197B38_0x197b38");
#endif

    switch (ctx->pc) {
        case 0x197b74u: goto label_197b74;
        case 0x197b8cu: goto label_197b8c;
        case 0x197ba8u: goto label_197ba8;
        default: break;
    }

    ctx->pc = 0x197b38u;

    // 0x197b38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x197b3c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x197b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x197b40: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x197b44: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x197b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x197b48: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x197b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b4c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x197b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x197b50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x197b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x197b58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x197b58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b5c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x197b5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x197b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b68: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x197b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x197b6c: 0xc06d01e  jal         func_1B4078
    ctx->pc = 0x197B6Cu;
    SET_GPR_U32(ctx, 31, 0x197B74u);
    ctx->pc = 0x197B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B6Cu;
    // 0x197b70: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4078u, 0x197B6Cu, 0x197B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B74u;
label_197b74:
    // 0x197b74: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197b74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197b78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b7c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x197B7Cu;
    {
        const bool branch_taken_0x197b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B7Cu;
        // 0x197b80: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b7c) {
            ctx->pc = 0x197BB8u;
            goto label_197bb8;
        }
    }
    ctx->pc = 0x197B84u;
    // 0x197b84: 0xc06cfe6  jal         func_1B3F98
    ctx->pc = 0x197B84u;
    SET_GPR_U32(ctx, 31, 0x197B8Cu);
    ctx->pc = 0x1B3F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F98u, 0x197B84u, 0x197B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B8Cu;
label_197b8c:
    // 0x197b8c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x197b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197b90: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x197b90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b94: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x197b94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x197b98: 0x26240a40  addiu       $a0, $s1, 0xA40
    ctx->pc = 0x197b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2624));
    // 0x197b9c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x197b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197ba0: 0xc06d90e  jal         func_1B6438
    ctx->pc = 0x197BA0u;
    SET_GPR_U32(ctx, 31, 0x197BA8u);
    ctx->pc = 0x197BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197BA0u;
    // 0x197ba4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6438u, 0x197BA0u, 0x197BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197BA8u;
label_197ba8:
    // 0x197ba8: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197bac: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x197bacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x197bb0: 0x35ef4005  ori         $t7, $t7, 0x4005
    ctx->pc = 0x197bb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
    // 0x197bb4: 0x2780b  movn        $t7, $zero, $v0
    ctx->pc = 0x197bb4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_197bb8:
    // 0x197bb8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x197bb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197bbc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197bc0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x197bc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x197bc4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x197bc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197bc8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x197bc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x197bcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x197bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x197BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BD0u;
        // 0x197bd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197BD8u;
}

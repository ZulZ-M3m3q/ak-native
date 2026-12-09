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

// Function: sub_0011FC20
// Address: 0x11fc20 - 0x11fca8
void sub_0011FC20_0x11fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FC20_0x11fc20");
#endif

    switch (ctx->pc) {
        case 0x11fc54u: goto label_11fc54;
        case 0x11fc84u: goto label_11fc84;
        default: break;
    }

    ctx->pc = 0x11fc20u;

    // 0x11fc20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fc24: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fc24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fc28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11fc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11fc2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fc30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11fc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11fc34: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11fc38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11fc3c: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x11fc3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11fc40: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11fc40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fc44: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11fc44u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11fc48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11fc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fc4c: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FC4Cu;
    SET_GPR_U32(ctx, 31, 0x11FC54u);
    ctx->pc = 0x11FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FC4Cu;
    // 0x11fc50: 0x8dd20040  lw          $s2, 0x40($t6) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FC4Cu, 0x11FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FC54u;
label_11fc54:
    // 0x11fc54: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x11fc54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x11fc58: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11fc58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fc5c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fc60: 0x22f8818  mult        $s1, $s1, $t7
    ctx->pc = 0x11fc60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x11fc64: 0x24847968  addiu       $a0, $a0, 0x7968
    ctx->pc = 0x11fc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31080));
    // 0x11fc68: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x11fc68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x11fc6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11fc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fc70: 0x8e300584  lw          $s0, 0x584($s1)
    ctx->pc = 0x11fc70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1412)));
    // 0x11fc74: 0x10702a  slt         $t6, $zero, $s0
    ctx->pc = 0x11fc74u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11fc78: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x11fc78u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x11fc7c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FC7Cu;
    SET_GPR_U32(ctx, 31, 0x11FC84u);
    ctx->pc = 0x11FC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FC7Cu;
    // 0x11fc80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FC7Cu, 0x11FC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FC84u;
label_11fc84:
    // 0x11fc84: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x11fc84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x11fc88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fc88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fc8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fc8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fc90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fc90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fc94: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11fc94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fc98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11fc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC9Cu;
        // 0x11fca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FCA4u;
    // 0x11fca4: 0x0  nop
    ctx->pc = 0x11fca4u;
    // NOP
    ctx->pc = 0x11fca8u;
}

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

// Function: sub_0011FB20
// Address: 0x11fb20 - 0x11fbb0
void sub_0011FB20_0x11fb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FB20_0x11fb20");
#endif

    switch (ctx->pc) {
        case 0x11fb50u: goto label_11fb50;
        case 0x11fb90u: goto label_11fb90;
        default: break;
    }

    ctx->pc = 0x11fb20u;

    // 0x11fb20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fb24: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fb24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fb28: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11fb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11fb2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11fb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11fb30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11fb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11fb34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fb38: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x11fb38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11fb3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11fb3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb40: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11fb40u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11fb44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11fb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb48: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FB48u;
    SET_GPR_U32(ctx, 31, 0x11FB50u);
    ctx->pc = 0x11FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB48u;
    // 0x11fb4c: 0x8dd00040  lw          $s0, 0x40($t6) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FB48u, 0x11FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB50u;
label_11fb50:
    // 0x11fb50: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x11fb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x11fb54: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11fb54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fb58: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fb58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fb5c: 0x22f8818  mult        $s1, $s1, $t7
    ctx->pc = 0x11fb5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x11fb60: 0x24847940  addiu       $a0, $a0, 0x7940
    ctx->pc = 0x11fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31040));
    // 0x11fb64: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x11fb64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x11fb68: 0x8e2e0224  lw          $t6, 0x224($s1)
    ctx->pc = 0x11fb68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 548)));
    // 0x11fb6c: 0x8e30010c  lw          $s0, 0x10C($s1)
    ctx->pc = 0x11fb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x11fb70: 0x20e8023  subu        $s0, $s0, $t6
    ctx->pc = 0x11fb70u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x11fb74: 0x2a0f0000  slti        $t7, $s0, 0x0
    ctx->pc = 0x11fb74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11fb78: 0xf800b  movn        $s0, $zero, $t7
    ctx->pc = 0x11fb78u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x11fb7c: 0x2a0e2710  slti        $t6, $s0, 0x2710
    ctx->pc = 0x11fb7cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x11fb80: 0x240f270f  addiu       $t7, $zero, 0x270F
    ctx->pc = 0x11fb80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x11fb84: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x11fb84u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x11fb88: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FB88u;
    SET_GPR_U32(ctx, 31, 0x11FB90u);
    ctx->pc = 0x11FB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB88u;
    // 0x11fb8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FB88u, 0x11FB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB90u;
label_11fb90:
    // 0x11fb90: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x11fb90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x11fb94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fb94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fb98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fb98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fb9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fb9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fba0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11fba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fba4: 0x3e00008  jr          $ra
    ctx->pc = 0x11FBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FBA4u;
        // 0x11fba8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FBACu;
    // 0x11fbac: 0x0  nop
    ctx->pc = 0x11fbacu;
    // NOP
    ctx->pc = 0x11fbb0u;
}

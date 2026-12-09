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

// Function: sub_0011FA88
// Address: 0x11fa88 - 0x11fb20
void sub_0011FA88_0x11fa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FA88_0x11fa88");
#endif

    switch (ctx->pc) {
        case 0x11fac0u: goto label_11fac0;
        case 0x11fafcu: goto label_11fafc;
        default: break;
    }

    ctx->pc = 0x11fa88u;

    // 0x11fa88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fa8c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fa8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fa90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11fa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11fa94: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11fa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11fa98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fa9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11fa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11faa0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11faa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11faa4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11faa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11faa8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11faa8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11faac: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x11faacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11fab0: 0x8cf20004  lw          $s2, 0x4($a3)
    ctx->pc = 0x11fab0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x11fab4: 0x8dd10040  lw          $s1, 0x40($t6)
    ctx->pc = 0x11fab4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11fab8: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FAB8u;
    SET_GPR_U32(ctx, 31, 0x11FAC0u);
    ctx->pc = 0x11FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FAB8u;
    // 0x11fabc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FAB8u, 0x11FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FAC0u;
label_11fac0:
    // 0x11fac0: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x11fac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x11fac4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11fac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fac8: 0x127100  sll         $t6, $s2, 4
    ctx->pc = 0x11fac8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x11facc: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11faccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11fad0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fad4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x11fad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fad8: 0x24847908  addiu       $a0, $a0, 0x7908
    ctx->pc = 0x11fad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30984));
    // 0x11fadc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11fadcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11fae0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11fae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11fae4: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11fae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11fae8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11fae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11faec: 0x8df00120  lw          $s0, 0x120($t7)
    ctx->pc = 0x11faecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 288)));
    // 0x11faf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11faf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11faf4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FAF4u;
    SET_GPR_U32(ctx, 31, 0x11FAFCu);
    ctx->pc = 0x11FAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FAF4u;
    // 0x11faf8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FAF4u, 0x11FAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FAFCu;
label_11fafc:
    // 0x11fafc: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x11fafcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x11fb00: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fb00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fb04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fb04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fb08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fb08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fb0c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11fb0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fb10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11fb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fb14: 0x3e00008  jr          $ra
    ctx->pc = 0x11FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB14u;
        // 0x11fb18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB1Cu;
    // 0x11fb1c: 0x0  nop
    ctx->pc = 0x11fb1cu;
    // NOP
    ctx->pc = 0x11fb20u;
}

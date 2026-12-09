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

// Function: sub_0011FDB8
// Address: 0x11fdb8 - 0x11fe40
void sub_0011FDB8_0x11fdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FDB8_0x11fdb8");
#endif

    switch (ctx->pc) {
        case 0x11fdf0u: goto label_11fdf0;
        case 0x11fe20u: goto label_11fe20;
        default: break;
    }

    ctx->pc = 0x11fdb8u;

    // 0x11fdb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fdbc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fdc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fdc4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11fdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11fdc8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11fdc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11fdcc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11fdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11fdd0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x11fdd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11fdd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11fdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11fdd8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11fdd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fddc: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x11fddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11fde0: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11fde0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11fde4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11fde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fde8: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FDE8u;
    SET_GPR_U32(ctx, 31, 0x11FDF0u);
    ctx->pc = 0x11FDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FDE8u;
    // 0x11fdec: 0x8dd10040  lw          $s1, 0x40($t6) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FDE8u, 0x11FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FDF0u;
label_11fdf0:
    // 0x11fdf0: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x11fdf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x11fdf4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11fdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fdf8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fdfc: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x11fdfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x11fe00: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x11fe00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x11fe04: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x11fe04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x11fe08: 0x8e0e01fc  lw          $t6, 0x1FC($s0)
    ctx->pc = 0x11fe08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
    // 0x11fe0c: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11FE0Cu;
    {
        const bool branch_taken_0x11fe0c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE0Cu;
        // 0x11fe10: 0x248479b8  addiu       $a0, $a0, 0x79B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe0c) {
            ctx->pc = 0x11FE18u;
            goto label_11fe18;
        }
    }
    ctx->pc = 0x11FE14u;
    // 0x11fe14: 0x8e120150  lw          $s2, 0x150($s0)
    ctx->pc = 0x11fe14u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_11fe18:
    // 0x11fe18: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FE18u;
    SET_GPR_U32(ctx, 31, 0x11FE20u);
    ctx->pc = 0x11FE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FE18u;
    // 0x11fe1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FE18u, 0x11FE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE20u;
label_11fe20:
    // 0x11fe20: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x11fe20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    // 0x11fe24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fe24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fe28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fe28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fe2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fe2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fe30: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11fe30u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fe34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11fe34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fe38: 0x3e00008  jr          $ra
    ctx->pc = 0x11FE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE38u;
        // 0x11fe3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FE40u;
}

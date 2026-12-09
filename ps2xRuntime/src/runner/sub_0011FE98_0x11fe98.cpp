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

// Function: sub_0011FE98
// Address: 0x11fe98 - 0x11ff20
void sub_0011FE98_0x11fe98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FE98_0x11fe98");
#endif

    switch (ctx->pc) {
        case 0x11fec8u: goto label_11fec8;
        case 0x11ff00u: goto label_11ff00;
        default: break;
    }

    ctx->pc = 0x11fe98u;

    // 0x11fe98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fe98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fe9c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11fe9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11fea0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11fea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11fea4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fea8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11fea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11feac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11feacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11feb0: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x11feb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11feb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11feb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11feb8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11feb8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11febc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11febcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fec0: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11FEC0u;
    SET_GPR_U32(ctx, 31, 0x11FEC8u);
    ctx->pc = 0x11FEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FEC0u;
    // 0x11fec4: 0x8dd10040  lw          $s1, 0x40($t6) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11FEC0u, 0x11FEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEC8u;
label_11fec8:
    // 0x11fec8: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x11fec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x11fecc: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11feccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11fed0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fed4: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11fed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11fed8: 0x248479d8  addiu       $a0, $a0, 0x79D8
    ctx->pc = 0x11fed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31192));
    // 0x11fedc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11fedcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11fee0: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11fee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11fee4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11fee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fee8: 0x8dee0264  lw          $t6, 0x264($t7)
    ctx->pc = 0x11fee8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 612)));
    // 0x11feec: 0x8df00108  lw          $s0, 0x108($t7)
    ctx->pc = 0x11feecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 264)));
    // 0x11fef0: 0x20e8026  xor         $s0, $s0, $t6
    ctx->pc = 0x11fef0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 14));
    // 0x11fef4: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x11fef4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11fef8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FEF8u;
    SET_GPR_U32(ctx, 31, 0x11FF00u);
    ctx->pc = 0x11FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FEF8u;
    // 0x11fefc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FEF8u, 0x11FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF00u;
label_11ff00:
    // 0x11ff00: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x11ff00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x11ff04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11ff04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ff08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11ff08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ff0c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11ff0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11ff10: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11ff10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11ff14: 0x3e00008  jr          $ra
    ctx->pc = 0x11FF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FF14u;
        // 0x11ff18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FF1Cu;
    // 0x11ff1c: 0x0  nop
    ctx->pc = 0x11ff1cu;
    // NOP
    ctx->pc = 0x11ff20u;
}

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

// Function: sub_0025E730
// Address: 0x25e730 - 0x25e798
void sub_0025E730_0x25e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E730_0x25e730");
#endif

    switch (ctx->pc) {
        case 0x25e764u: goto label_25e764;
        default: break;
    }

    ctx->pc = 0x25e730u;

    // 0x25e730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25e734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25e734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25e738: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25e738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25e73c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25e73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25e740: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x25e740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e744: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25e744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25e748: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25e748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e74c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25e74cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e750: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x25e750u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25e754: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e758: 0xd03023  subu        $a2, $a2, $s0
    ctx->pc = 0x25e758u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x25e75c: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E75Cu;
    SET_GPR_U32(ctx, 31, 0x25E764u);
    ctx->pc = 0x25E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E75Cu;
    // 0x25e760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E75Cu, 0x25E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E764u;
label_25e764:
    // 0x25e764: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x25e764u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x25e768: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x25e768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e76c: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x25e76cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    // 0x25e770: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x25e770u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25e774: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25e774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25e778: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x25e778u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x25e77c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25e77cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e780: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x25e780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    // 0x25e784: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25e784u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e788: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25e788u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e78c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25e78cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e790: 0x3e00008  jr          $ra
    ctx->pc = 0x25E790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E790u;
        // 0x25e794: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E798u;
}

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

// Function: sub_0019F380
// Address: 0x19f380 - 0x19f400
void sub_0019F380_0x19f380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F380_0x19f380");
#endif

    switch (ctx->pc) {
        case 0x19f3c4u: goto label_19f3c4;
        default: break;
    }

    ctx->pc = 0x19f380u;

    // 0x19f380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f384: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f388: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19f388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19f38c: 0xa68021  addu        $s0, $a1, $a2
    ctx->pc = 0x19f38cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19f390: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f394: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19f394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x19f398: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19f398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f39c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x19f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x19f3a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19f3a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f3a4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x19f3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x19f3a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19f3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f3ac: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x19f3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19f3b0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x19f3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x19f3b4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x19f3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x19f3b8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x19f3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x19f3bc: 0xc067ccc  jal         func_19F330
    ctx->pc = 0x19F3BCu;
    SET_GPR_U32(ctx, 31, 0x19F3C4u);
    ctx->pc = 0x19F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F3BCu;
    // 0x19f3c0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F330u, 0x19F3BCu, 0x19F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3C4u;
label_19f3c4:
    // 0x19f3c4: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x19f3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x19f3c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19f3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f3cc: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x19f3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x19f3d0: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x19f3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x19f3d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19f3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19f3d8: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x19f3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x19f3dc: 0xae51000c  sw          $s1, 0xC($s2)
    ctx->pc = 0x19f3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
    // 0x19f3e0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x19f3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19f3e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f3e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19f3e8: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x19f3e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x19f3ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19f3ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f3f0: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x19f3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x19f3f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f3f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x19F3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3F8u;
        // 0x19f3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F400u;
}

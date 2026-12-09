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

// Function: sub_0019F1C8
// Address: 0x19f1c8 - 0x19f240
void sub_0019F1C8_0x19f1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F1C8_0x19f1c8");
#endif

    switch (ctx->pc) {
        case 0x19f220u: goto label_19f220;
        default: break;
    }

    ctx->pc = 0x19f1c8u;

    // 0x19f1c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f1cc: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x19f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x19f1d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f1d4: 0x248f0018  addiu       $t7, $a0, 0x18
    ctx->pc = 0x19f1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x19f1d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f1dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19f1dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19f1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1e4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x19f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x19f1e8: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x19f1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x19f1ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19f1ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1f0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x19f1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x19f1f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19f1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1f8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x19f1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x19f1fc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x19f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x19f200: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f204: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x19f204u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
    // 0x19f208: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x19f208u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x19f20c: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x19f20cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x19f210: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x19f210u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x19f214: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x19f214u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x19f218: 0xc067c90  jal         func_19F240
    ctx->pc = 0x19F218u;
    SET_GPR_U32(ctx, 31, 0x19F220u);
    ctx->pc = 0x19F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F218u;
    // 0x19f21c: 0xade00010  sw          $zero, 0x10($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F240u, 0x19F218u, 0x19F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F220u;
label_19f220:
    // 0x19f220: 0x262fffff  addiu       $t7, $s1, -0x1
    ctx->pc = 0x19f220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x19f224: 0xae11003c  sw          $s1, 0x3C($s0)
    ctx->pc = 0x19f224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17));
    // 0x19f228: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x19f228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x19f22c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f22cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19f230: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f230u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f234: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f238: 0x3e00008  jr          $ra
    ctx->pc = 0x19F238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F238u;
        // 0x19f23c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F240u;
}

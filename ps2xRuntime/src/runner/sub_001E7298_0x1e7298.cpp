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

// Function: sub_001E7298
// Address: 0x1e7298 - 0x1e72e0
void sub_001E7298_0x1e7298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7298_0x1e7298");
#endif

    switch (ctx->pc) {
        case 0x1e7298u: goto label_1e7298;
        case 0x1e729cu: goto label_1e729c;
        case 0x1e72a0u: goto label_1e72a0;
        case 0x1e72a4u: goto label_1e72a4;
        case 0x1e72a8u: goto label_1e72a8;
        case 0x1e72acu: goto label_1e72ac;
        case 0x1e72b0u: goto label_1e72b0;
        case 0x1e72b4u: goto label_1e72b4;
        case 0x1e72b8u: goto label_1e72b8;
        case 0x1e72bcu: goto label_1e72bc;
        case 0x1e72c0u: goto label_1e72c0;
        case 0x1e72c4u: goto label_1e72c4;
        case 0x1e72c8u: goto label_1e72c8;
        case 0x1e72ccu: goto label_1e72cc;
        case 0x1e72d0u: goto label_1e72d0;
        case 0x1e72d4u: goto label_1e72d4;
        case 0x1e72d8u: goto label_1e72d8;
        case 0x1e72dcu: goto label_1e72dc;
        default: break;
    }

    ctx->pc = 0x1e7298u;

label_1e7298:
    // 0x1e7298: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1e7298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
label_1e729c:
    // 0x1e729c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e729cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1e72a0:
    // 0x1e72a0: 0x8c431310  lw          $v1, 0x1310($v0)
    ctx->pc = 0x1e72a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4880)));
label_1e72a4:
    // 0x1e72a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e72a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e72a8:
    // 0x1e72a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1e72ac:
    if (ctx->pc == 0x1E72ACu) {
        ctx->pc = 0x1E72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72A8u;
        // 0x1e72ac: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E72B0u;
        goto label_1e72b0;
    }
    ctx->pc = 0x1E72A8u;
    {
        const bool branch_taken_0x1e72a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72A8u;
        // 0x1e72ac: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72a8) {
            ctx->pc = 0x1E72C8u;
            goto label_1e72c8;
        }
    }
    ctx->pc = 0x1E72B0u;
label_1e72b0:
    // 0x1e72b0: 0x3c020045  lui         $v0, 0x45
    ctx->pc = 0x1e72b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
label_1e72b4:
    // 0x1e72b4: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x1e72b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1e72b8:
    // 0x1e72b8: 0x8c5c8280  lw          $gp, -0x7D80($v0)
    ctx->pc = 0x1e72b8u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294935168)));
label_1e72bc:
    // 0x1e72bc: 0x60f809  jalr        $v1
label_1e72c0:
    if (ctx->pc == 0x1E72C0u) {
        ctx->pc = 0x1E72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72BCu;
        // 0x1e72c0: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E72C4u;
        goto label_1e72c4;
    }
    ctx->pc = 0x1E72BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1E72C4u);
        ctx->pc = 0x1E72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72BCu;
        // 0x1e72c0: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E72BCu, 0x1E72C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E72C4u;
label_1e72c4:
    // 0x1e72c4: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x1e72c4u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e72c8:
    // 0x1e72c8: 0xf  sync
    ctx->pc = 0x1e72c8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1e72cc:
    // 0x1e72cc: 0x42000038  ei
    ctx->pc = 0x1e72ccu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1e72d0:
    // 0x1e72d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e72d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e72d4:
    // 0x1e72d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e72d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e72d8:
    // 0x1e72d8: 0x3e00008  jr          $ra
label_1e72dc:
    if (ctx->pc == 0x1E72DCu) {
        ctx->pc = 0x1E72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72D8u;
        // 0x1e72dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E72E0u;
        goto label_fallthrough_0x1e72d8;
    }
    ctx->pc = 0x1E72D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72D8u;
        // 0x1e72dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E72D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e72d8:
    ctx->pc = 0x1E72E0u;
}

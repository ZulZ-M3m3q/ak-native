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

// Function: sub_002415A8
// Address: 0x2415a8 - 0x2415e8
void sub_002415A8_0x2415a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002415A8_0x2415a8");
#endif

    switch (ctx->pc) {
        case 0x2415a8u: goto label_2415a8;
        case 0x2415acu: goto label_2415ac;
        case 0x2415b0u: goto label_2415b0;
        case 0x2415b4u: goto label_2415b4;
        case 0x2415b8u: goto label_2415b8;
        case 0x2415bcu: goto label_2415bc;
        case 0x2415c0u: goto label_2415c0;
        case 0x2415c4u: goto label_2415c4;
        case 0x2415c8u: goto label_2415c8;
        case 0x2415ccu: goto label_2415cc;
        case 0x2415d0u: goto label_2415d0;
        case 0x2415d4u: goto label_2415d4;
        case 0x2415d8u: goto label_2415d8;
        case 0x2415dcu: goto label_2415dc;
        case 0x2415e0u: goto label_2415e0;
        case 0x2415e4u: goto label_2415e4;
        default: break;
    }

    ctx->pc = 0x2415a8u;

label_2415a8:
    // 0x2415a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2415a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2415ac:
    // 0x2415ac: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2415acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2415b0:
    // 0x2415b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2415b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2415b4:
    // 0x2415b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2415b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2415b8:
    // 0x2415b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2415b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2415bc:
    // 0x2415bc: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2415bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_2415c0:
    // 0x2415c0: 0x40f809  jalr        $v0
label_2415c4:
    if (ctx->pc == 0x2415C4u) {
        ctx->pc = 0x2415C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2415C0u;
        // 0x2415c4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2415C8u;
        goto label_2415c8;
    }
    ctx->pc = 0x2415C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2415C8u);
        ctx->pc = 0x2415C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2415C0u;
        // 0x2415c4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2415C0u, 0x2415C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2415C8u;
label_2415c8:
    // 0x2415c8: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x2415c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2415cc:
    // 0x2415cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2415ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2415d0:
    // 0x2415d0: 0x4f7804  sllv        $t7, $t7, $v0
    ctx->pc = 0x2415d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 2) & 0x1F));
label_2415d4:
    // 0x2415d4: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x2415d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_2415d8:
    // 0x2415d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2415d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2415dc:
    // 0x2415dc: 0x3e00008  jr          $ra
label_2415e0:
    if (ctx->pc == 0x2415E0u) {
        ctx->pc = 0x2415E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2415DCu;
        // 0x2415e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2415E4u;
        goto label_2415e4;
    }
    ctx->pc = 0x2415DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2415E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2415DCu;
        // 0x2415e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2415DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2415E4u;
label_2415e4:
    // 0x2415e4: 0x0  nop
    ctx->pc = 0x2415e4u;
    // NOP
    ctx->pc = 0x2415e8u;
}

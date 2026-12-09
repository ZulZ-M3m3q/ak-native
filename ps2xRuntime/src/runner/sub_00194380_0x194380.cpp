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

// Function: sub_00194380
// Address: 0x194380 - 0x1943b8
void sub_00194380_0x194380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194380_0x194380");
#endif

    switch (ctx->pc) {
        case 0x194380u: goto label_194380;
        case 0x194384u: goto label_194384;
        case 0x194388u: goto label_194388;
        case 0x19438cu: goto label_19438c;
        case 0x194390u: goto label_194390;
        case 0x194394u: goto label_194394;
        case 0x194398u: goto label_194398;
        case 0x19439cu: goto label_19439c;
        case 0x1943a0u: goto label_1943a0;
        case 0x1943a4u: goto label_1943a4;
        case 0x1943a8u: goto label_1943a8;
        case 0x1943acu: goto label_1943ac;
        case 0x1943b0u: goto label_1943b0;
        case 0x1943b4u: goto label_1943b4;
        default: break;
    }

    ctx->pc = 0x194380u;

label_194380:
    // 0x194380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_194384:
    // 0x194384: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x194384u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
label_194388:
    // 0x194388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19438c:
    // 0x19438c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19438cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194390:
    // 0x194390: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x194390u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_194394:
    // 0x194394: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x194394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_194398:
    // 0x194398: 0x95e6000a  lhu         $a2, 0xA($t7)
    ctx->pc = 0x194398u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 10)));
label_19439c:
    // 0x19439c: 0x95e7000c  lhu         $a3, 0xC($t7)
    ctx->pc = 0x19439cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 12)));
label_1943a0:
    // 0x1943a0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1943a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1943a4:
    // 0x1943a4: 0x1e0f809  jalr        $t7
label_1943a8:
    if (ctx->pc == 0x1943A8u) {
        ctx->pc = 0x1943A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943A4u;
        // 0x1943a8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1943ACu;
        goto label_1943ac;
    }
    ctx->pc = 0x1943A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1943ACu);
        ctx->pc = 0x1943A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943A4u;
        // 0x1943a8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1943A4u, 0x1943ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1943ACu;
label_1943ac:
    // 0x1943ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1943acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1943b0:
    // 0x1943b0: 0x3e00008  jr          $ra
label_1943b4:
    if (ctx->pc == 0x1943B4u) {
        ctx->pc = 0x1943B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943B0u;
        // 0x1943b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1943B8u;
        goto label_fallthrough_0x1943b0;
    }
    ctx->pc = 0x1943B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1943B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943B0u;
        // 0x1943b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1943B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1943b0:
    ctx->pc = 0x1943B8u;
}

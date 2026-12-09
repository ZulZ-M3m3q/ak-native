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

// Function: sub_001705D0
// Address: 0x1705d0 - 0x170620
void sub_001705D0_0x1705d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001705D0_0x1705d0");
#endif

    switch (ctx->pc) {
        case 0x1705d0u: goto label_1705d0;
        case 0x1705d4u: goto label_1705d4;
        case 0x1705d8u: goto label_1705d8;
        case 0x1705dcu: goto label_1705dc;
        case 0x1705e0u: goto label_1705e0;
        case 0x1705e4u: goto label_1705e4;
        case 0x1705e8u: goto label_1705e8;
        case 0x1705ecu: goto label_1705ec;
        case 0x1705f0u: goto label_1705f0;
        case 0x1705f4u: goto label_1705f4;
        case 0x1705f8u: goto label_1705f8;
        case 0x1705fcu: goto label_1705fc;
        case 0x170600u: goto label_170600;
        case 0x170604u: goto label_170604;
        case 0x170608u: goto label_170608;
        case 0x17060cu: goto label_17060c;
        case 0x170610u: goto label_170610;
        case 0x170614u: goto label_170614;
        case 0x170618u: goto label_170618;
        case 0x17061cu: goto label_17061c;
        default: break;
    }

    ctx->pc = 0x1705d0u;

label_1705d0:
    // 0x1705d0: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x1705d0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1705d4:
    // 0x1705d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1705d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1705d8:
    // 0x1705d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1705d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1705dc:
    // 0x1705dc: 0xad850000  sw          $a1, 0x0($t4)
    ctx->pc = 0x1705dcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 5));
label_1705e0:
    // 0x1705e0: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x1705e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_1705e4:
    // 0x1705e4: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x1705e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
label_1705e8:
    // 0x1705e8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1705e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1705ec:
    // 0x1705ec: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1705ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1705f0:
    // 0x1705f0: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_1705f4:
    if (ctx->pc == 0x1705F4u) {
        ctx->pc = 0x1705F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705F0u;
        // 0x1705f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1705F8u;
        goto label_1705f8;
    }
    ctx->pc = 0x1705F0u;
    {
        const bool branch_taken_0x1705f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1705F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705F0u;
        // 0x1705f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1705f0) {
            ctx->pc = 0x1705FCu;
            goto label_1705fc;
        }
    }
    ctx->pc = 0x1705F8u;
label_1705f8:
    // 0x1705f8: 0x8ca400e8  lw          $a0, 0xE8($a1)
    ctx->pc = 0x1705f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 232)));
label_1705fc:
    // 0x1705fc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_170600:
    if (ctx->pc == 0x170600u) {
        ctx->pc = 0x170600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705FCu;
        // 0x170600: 0xad84000c  sw          $a0, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170604u;
        goto label_170604;
    }
    ctx->pc = 0x1705FCu;
    {
        const bool branch_taken_0x1705fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x170600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705FCu;
        // 0x170600: 0xad84000c  sw          $a0, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1705fc) {
            ctx->pc = 0x170614u;
            goto label_170614;
        }
    }
    ctx->pc = 0x170604u;
label_170604:
    // 0x170604: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170608:
    // 0x170608: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x170608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_17060c:
    // 0x17060c: 0x1e0f809  jalr        $t7
label_170610:
    if (ctx->pc == 0x170610u) {
        ctx->pc = 0x170614u;
        goto label_170614;
    }
    ctx->pc = 0x17060Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17060Cu, 0x170614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170614u;
label_170614:
    // 0x170614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170618:
    // 0x170618: 0x3e00008  jr          $ra
label_17061c:
    if (ctx->pc == 0x17061Cu) {
        ctx->pc = 0x17061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170618u;
        // 0x17061c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170620u;
        goto label_fallthrough_0x170618;
    }
    ctx->pc = 0x170618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170618u;
        // 0x17061c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170618:
    ctx->pc = 0x170620u;
}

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

// Function: sub_002415E8
// Address: 0x2415e8 - 0x241628
void sub_002415E8_0x2415e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002415E8_0x2415e8");
#endif

    switch (ctx->pc) {
        case 0x2415e8u: goto label_2415e8;
        case 0x2415ecu: goto label_2415ec;
        case 0x2415f0u: goto label_2415f0;
        case 0x2415f4u: goto label_2415f4;
        case 0x2415f8u: goto label_2415f8;
        case 0x2415fcu: goto label_2415fc;
        case 0x241600u: goto label_241600;
        case 0x241604u: goto label_241604;
        case 0x241608u: goto label_241608;
        case 0x24160cu: goto label_24160c;
        case 0x241610u: goto label_241610;
        case 0x241614u: goto label_241614;
        case 0x241618u: goto label_241618;
        case 0x24161cu: goto label_24161c;
        case 0x241620u: goto label_241620;
        case 0x241624u: goto label_241624;
        default: break;
    }

    ctx->pc = 0x2415e8u;

label_2415e8:
    // 0x2415e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2415e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2415ec:
    // 0x2415ec: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2415ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2415f0:
    // 0x2415f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2415f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2415f4:
    // 0x2415f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2415f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2415f8:
    // 0x2415f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2415f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2415fc:
    // 0x2415fc: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2415fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241600:
    // 0x241600: 0x40f809  jalr        $v0
label_241604:
    if (ctx->pc == 0x241604u) {
        ctx->pc = 0x241604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241600u;
        // 0x241604: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241608u;
        goto label_241608;
    }
    ctx->pc = 0x241600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241608u);
        ctx->pc = 0x241604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241600u;
        // 0x241604: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241600u, 0x241608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241608u;
label_241608:
    // 0x241608: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x241608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24160c:
    // 0x24160c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24160cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241610:
    // 0x241610: 0x4f7807  srav        $t7, $t7, $v0
    ctx->pc = 0x241610u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 2) & 0x1F));
label_241614:
    // 0x241614: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x241614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_241618:
    // 0x241618: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24161c:
    // 0x24161c: 0x3e00008  jr          $ra
label_241620:
    if (ctx->pc == 0x241620u) {
        ctx->pc = 0x241620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24161Cu;
        // 0x241620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241624u;
        goto label_241624;
    }
    ctx->pc = 0x24161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24161Cu;
        // 0x241620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241624u;
label_241624:
    // 0x241624: 0x0  nop
    ctx->pc = 0x241624u;
    // NOP
    ctx->pc = 0x241628u;
}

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

// Function: sub_001632A8
// Address: 0x1632a8 - 0x163308
void sub_001632A8_0x1632a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001632A8_0x1632a8");
#endif

    switch (ctx->pc) {
        case 0x1632c8u: goto label_1632c8;
        case 0x1632dcu: goto label_1632dc;
        case 0x1632e8u: goto label_1632e8;
        case 0x1632f4u: goto label_1632f4;
        default: break;
    }

    ctx->pc = 0x1632a8u;

    // 0x1632a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1632a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1632ac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1632acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1632b0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1632b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1632b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1632b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1632b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1632b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1632bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1632bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1632c0: 0xc058ca2  jal         func_163288
    ctx->pc = 0x1632C0u;
    SET_GPR_U32(ctx, 31, 0x1632C8u);
    ctx->pc = 0x1632C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1632C0u;
    // 0x1632c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163288u, 0x1632C0u, 0x1632C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632C8u;
label_1632c8:
    // 0x1632c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1632c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1632cc: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1632ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1632d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1632d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1632d4: 0xc058ba8  jal         func_162EA0
    ctx->pc = 0x1632D4u;
    SET_GPR_U32(ctx, 31, 0x1632DCu);
    ctx->pc = 0x1632D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1632D4u;
    // 0x1632d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162EA0u, 0x1632D4u, 0x1632DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632DCu;
label_1632dc:
    // 0x1632dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1632dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1632e0: 0xc058c68  jal         func_1631A0
    ctx->pc = 0x1632E0u;
    SET_GPR_U32(ctx, 31, 0x1632E8u);
    ctx->pc = 0x1632E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1632E0u;
    // 0x1632e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1631A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1631A0u, 0x1632E0u, 0x1632E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632E8u;
label_1632e8:
    // 0x1632e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1632e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1632ec: 0xc058c60  jal         func_163180
    ctx->pc = 0x1632ECu;
    SET_GPR_U32(ctx, 31, 0x1632F4u);
    ctx->pc = 0x1632F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1632ECu;
    // 0x1632f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163180u, 0x1632ECu, 0x1632F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632F4u;
label_1632f4:
    // 0x1632f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1632f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1632f8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1632f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1632fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1632fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163300: 0x3e00008  jr          $ra
    ctx->pc = 0x163300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163300u;
        // 0x163304: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163308u;
}

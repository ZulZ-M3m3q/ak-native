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

// Function: sub_001968C0
// Address: 0x1968c0 - 0x196920
void sub_001968C0_0x1968c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001968C0_0x1968c0");
#endif

    switch (ctx->pc) {
        case 0x1968c0u: goto label_1968c0;
        case 0x1968c4u: goto label_1968c4;
        case 0x1968c8u: goto label_1968c8;
        case 0x1968ccu: goto label_1968cc;
        case 0x1968d0u: goto label_1968d0;
        case 0x1968d4u: goto label_1968d4;
        case 0x1968d8u: goto label_1968d8;
        case 0x1968dcu: goto label_1968dc;
        case 0x1968e0u: goto label_1968e0;
        case 0x1968e4u: goto label_1968e4;
        case 0x1968e8u: goto label_1968e8;
        case 0x1968ecu: goto label_1968ec;
        case 0x1968f0u: goto label_1968f0;
        case 0x1968f4u: goto label_1968f4;
        case 0x1968f8u: goto label_1968f8;
        case 0x1968fcu: goto label_1968fc;
        case 0x196900u: goto label_196900;
        case 0x196904u: goto label_196904;
        case 0x196908u: goto label_196908;
        case 0x19690cu: goto label_19690c;
        case 0x196910u: goto label_196910;
        case 0x196914u: goto label_196914;
        case 0x196918u: goto label_196918;
        case 0x19691cu: goto label_19691c;
        default: break;
    }

    ctx->pc = 0x1968c0u;

label_1968c0:
    // 0x1968c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1968c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1968c4:
    // 0x1968c4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1968c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_1968c8:
    // 0x1968c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1968c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1968cc:
    // 0x1968cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1968ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1968d0:
    // 0x1968d0: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x1968d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_1968d4:
    // 0x1968d4: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x1968d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_1968d8:
    // 0x1968d8: 0x8dc20018  lw          $v0, 0x18($t6)
    ctx->pc = 0x1968d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1968dc:
    // 0x1968dc: 0x40f809  jalr        $v0
label_1968e0:
    if (ctx->pc == 0x1968E0u) {
        ctx->pc = 0x1968E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968DCu;
        // 0x1968e0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1968E4u;
        goto label_1968e4;
    }
    ctx->pc = 0x1968DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1968E4u);
        ctx->pc = 0x1968E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968DCu;
        // 0x1968e0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1968DCu, 0x1968E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1968E4u;
label_1968e4:
    // 0x1968e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1968e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1968e8:
    // 0x1968e8: 0x3e00008  jr          $ra
label_1968ec:
    if (ctx->pc == 0x1968ECu) {
        ctx->pc = 0x1968ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968E8u;
        // 0x1968ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1968F0u;
        goto label_1968f0;
    }
    ctx->pc = 0x1968E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1968ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968E8u;
        // 0x1968ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1968E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1968F0u;
label_1968f0:
    // 0x1968f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1968f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1968f4:
    // 0x1968f4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1968f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_1968f8:
    // 0x1968f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1968f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1968fc:
    // 0x1968fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1968fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196900:
    // 0x196900: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196900u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196904:
    // 0x196904: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196908:
    // 0x196908: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x196908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_19690c:
    // 0x19690c: 0x40f809  jalr        $v0
label_196910:
    if (ctx->pc == 0x196910u) {
        ctx->pc = 0x196910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19690Cu;
        // 0x196910: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196914u;
        goto label_196914;
    }
    ctx->pc = 0x19690Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196914u);
        ctx->pc = 0x196910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19690Cu;
        // 0x196910: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19690Cu, 0x196914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196914u;
label_196914:
    // 0x196914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196918:
    // 0x196918: 0x3e00008  jr          $ra
label_19691c:
    if (ctx->pc == 0x19691Cu) {
        ctx->pc = 0x19691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196918u;
        // 0x19691c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196920u;
        goto label_fallthrough_0x196918;
    }
    ctx->pc = 0x196918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196918u;
        // 0x19691c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x196918:
    ctx->pc = 0x196920u;
}

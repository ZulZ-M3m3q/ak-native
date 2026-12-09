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

// Function: sub_001969D8
// Address: 0x1969d8 - 0x196a30
void sub_001969D8_0x1969d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001969D8_0x1969d8");
#endif

    switch (ctx->pc) {
        case 0x1969d8u: goto label_1969d8;
        case 0x1969dcu: goto label_1969dc;
        case 0x1969e0u: goto label_1969e0;
        case 0x1969e4u: goto label_1969e4;
        case 0x1969e8u: goto label_1969e8;
        case 0x1969ecu: goto label_1969ec;
        case 0x1969f0u: goto label_1969f0;
        case 0x1969f4u: goto label_1969f4;
        case 0x1969f8u: goto label_1969f8;
        case 0x1969fcu: goto label_1969fc;
        case 0x196a00u: goto label_196a00;
        case 0x196a04u: goto label_196a04;
        case 0x196a08u: goto label_196a08;
        case 0x196a0cu: goto label_196a0c;
        case 0x196a10u: goto label_196a10;
        case 0x196a14u: goto label_196a14;
        case 0x196a18u: goto label_196a18;
        case 0x196a1cu: goto label_196a1c;
        case 0x196a20u: goto label_196a20;
        case 0x196a24u: goto label_196a24;
        case 0x196a28u: goto label_196a28;
        case 0x196a2cu: goto label_196a2c;
        default: break;
    }

    ctx->pc = 0x1969d8u;

label_1969d8:
    // 0x1969d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1969d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1969dc:
    // 0x1969dc: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1969dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_1969e0:
    // 0x1969e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1969e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1969e4:
    // 0x1969e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1969e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1969e8:
    // 0x1969e8: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x1969e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_1969ec:
    // 0x1969ec: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x1969ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_1969f0:
    // 0x1969f0: 0x8dc2002c  lw          $v0, 0x2C($t6)
    ctx->pc = 0x1969f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_1969f4:
    // 0x1969f4: 0x40f809  jalr        $v0
label_1969f8:
    if (ctx->pc == 0x1969F8u) {
        ctx->pc = 0x1969F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969F4u;
        // 0x1969f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1969FCu;
        goto label_1969fc;
    }
    ctx->pc = 0x1969F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1969FCu);
        ctx->pc = 0x1969F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969F4u;
        // 0x1969f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1969F4u, 0x1969FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1969FCu;
label_1969fc:
    // 0x1969fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1969fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196a00:
    // 0x196a00: 0x3e00008  jr          $ra
label_196a04:
    if (ctx->pc == 0x196A04u) {
        ctx->pc = 0x196A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A00u;
        // 0x196a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196A08u;
        goto label_196a08;
    }
    ctx->pc = 0x196A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A00u;
        // 0x196a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196A08u;
label_196a08:
    // 0x196a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196a0c:
    // 0x196a0c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x196a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_196a10:
    // 0x196a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196a14:
    // 0x196a14: 0x8c8f0f40  lw          $t7, 0xF40($a0)
    ctx->pc = 0x196a14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3904)));
label_196a18:
    // 0x196a18: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x196a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_196a1c:
    // 0x196a1c: 0x40f809  jalr        $v0
label_196a20:
    if (ctx->pc == 0x196A20u) {
        ctx->pc = 0x196A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A1Cu;
        // 0x196a20: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196A24u;
        goto label_196a24;
    }
    ctx->pc = 0x196A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196A24u);
        ctx->pc = 0x196A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A1Cu;
        // 0x196a20: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A1Cu, 0x196A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196A24u;
label_196a24:
    // 0x196a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196a28:
    // 0x196a28: 0x3e00008  jr          $ra
label_196a2c:
    if (ctx->pc == 0x196A2Cu) {
        ctx->pc = 0x196A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A28u;
        // 0x196a2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196A30u;
        goto label_fallthrough_0x196a28;
    }
    ctx->pc = 0x196A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A28u;
        // 0x196a2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x196a28:
    ctx->pc = 0x196A30u;
}

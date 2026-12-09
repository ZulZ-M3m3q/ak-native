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

// Function: sub_001745C0
// Address: 0x1745c0 - 0x174610
void sub_001745C0_0x1745c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001745C0_0x1745c0");
#endif

    switch (ctx->pc) {
        case 0x1745c0u: goto label_1745c0;
        case 0x1745c4u: goto label_1745c4;
        case 0x1745c8u: goto label_1745c8;
        case 0x1745ccu: goto label_1745cc;
        case 0x1745d0u: goto label_1745d0;
        case 0x1745d4u: goto label_1745d4;
        case 0x1745d8u: goto label_1745d8;
        case 0x1745dcu: goto label_1745dc;
        case 0x1745e0u: goto label_1745e0;
        case 0x1745e4u: goto label_1745e4;
        case 0x1745e8u: goto label_1745e8;
        case 0x1745ecu: goto label_1745ec;
        case 0x1745f0u: goto label_1745f0;
        case 0x1745f4u: goto label_1745f4;
        case 0x1745f8u: goto label_1745f8;
        case 0x1745fcu: goto label_1745fc;
        case 0x174600u: goto label_174600;
        case 0x174604u: goto label_174604;
        case 0x174608u: goto label_174608;
        case 0x17460cu: goto label_17460c;
        default: break;
    }

    ctx->pc = 0x1745c0u;

label_1745c0:
    // 0x1745c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1745c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1745c4:
    // 0x1745c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1745c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1745c8:
    // 0x1745c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1745c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1745cc:
    // 0x1745cc: 0x8cad00d0  lw          $t5, 0xD0($a1)
    ctx->pc = 0x1745ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
label_1745d0:
    // 0x1745d0: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1745d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1745d4:
    // 0x1745d4: 0x15ae0008  bne         $t5, $t6, . + 4 + (0x8 << 2)
label_1745d8:
    if (ctx->pc == 0x1745D8u) {
        ctx->pc = 0x1745D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745D4u;
        // 0x1745d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1745DCu;
        goto label_1745dc;
    }
    ctx->pc = 0x1745D4u;
    {
        const bool branch_taken_0x1745d4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1745D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745D4u;
        // 0x1745d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1745d4) {
            ctx->pc = 0x1745F8u;
            goto label_1745f8;
        }
    }
    ctx->pc = 0x1745DCu;
label_1745dc:
    // 0x1745dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1745dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1745e0:
    // 0x1745e0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x1745e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1745e4:
    // 0x1745e4: 0x1c0f809  jalr        $t6
label_1745e8:
    if (ctx->pc == 0x1745E8u) {
        ctx->pc = 0x1745ECu;
        goto label_1745ec;
    }
    ctx->pc = 0x1745E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1745ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1745E4u, 0x1745ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1745ECu;
label_1745ec:
    // 0x1745ec: 0x920f0008  lbu         $t7, 0x8($s0)
    ctx->pc = 0x1745ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_1745f0:
    // 0x1745f0: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_1745f4:
    if (ctx->pc == 0x1745F4u) {
        ctx->pc = 0x1745F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745F0u;
        // 0x1745f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1745F8u;
        goto label_1745f8;
    }
    ctx->pc = 0x1745F0u;
    {
        const bool branch_taken_0x1745f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1745F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745F0u;
        // 0x1745f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1745f0) {
            ctx->pc = 0x1745FCu;
            goto label_1745fc;
        }
    }
    ctx->pc = 0x1745F8u;
label_1745f8:
    // 0x1745f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1745f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1745fc:
    // 0x1745fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1745fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_174600:
    // 0x174600: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x174600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_174604:
    // 0x174604: 0x3e00008  jr          $ra
label_174608:
    if (ctx->pc == 0x174608u) {
        ctx->pc = 0x174608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174604u;
        // 0x174608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17460Cu;
        goto label_17460c;
    }
    ctx->pc = 0x174604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174604u;
        // 0x174608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17460Cu;
label_17460c:
    // 0x17460c: 0x0  nop
    ctx->pc = 0x17460cu;
    // NOP
    ctx->pc = 0x174610u;
}

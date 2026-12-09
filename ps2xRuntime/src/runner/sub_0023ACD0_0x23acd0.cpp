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

// Function: sub_0023ACD0
// Address: 0x23acd0 - 0x23ad20
void sub_0023ACD0_0x23acd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023ACD0_0x23acd0");
#endif

    switch (ctx->pc) {
        case 0x23acd0u: goto label_23acd0;
        case 0x23acd4u: goto label_23acd4;
        case 0x23acd8u: goto label_23acd8;
        case 0x23acdcu: goto label_23acdc;
        case 0x23ace0u: goto label_23ace0;
        case 0x23ace4u: goto label_23ace4;
        case 0x23ace8u: goto label_23ace8;
        case 0x23acecu: goto label_23acec;
        case 0x23acf0u: goto label_23acf0;
        case 0x23acf4u: goto label_23acf4;
        case 0x23acf8u: goto label_23acf8;
        case 0x23acfcu: goto label_23acfc;
        case 0x23ad00u: goto label_23ad00;
        case 0x23ad04u: goto label_23ad04;
        case 0x23ad08u: goto label_23ad08;
        case 0x23ad0cu: goto label_23ad0c;
        case 0x23ad10u: goto label_23ad10;
        case 0x23ad14u: goto label_23ad14;
        case 0x23ad18u: goto label_23ad18;
        case 0x23ad1cu: goto label_23ad1c;
        default: break;
    }

    ctx->pc = 0x23acd0u;

label_23acd0:
    // 0x23acd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23acd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23acd4:
    // 0x23acd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23acd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_23acd8:
    // 0x23acd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23acd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_23acdc:
    // 0x23acdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23acdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23ace0:
    // 0x23ace0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23ace0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23ace4:
    // 0x23ace4: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
label_23ace8:
    if (ctx->pc == 0x23ACE8u) {
        ctx->pc = 0x23ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACE4u;
        // 0x23ace8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23ACECu;
        goto label_23acec;
    }
    ctx->pc = 0x23ACE4u;
    {
        const bool branch_taken_0x23ace4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x23ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACE4u;
        // 0x23ace8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ace4) {
            ctx->pc = 0x23AD08u;
            goto label_23ad08;
        }
    }
    ctx->pc = 0x23ACECu;
label_23acec:
    // 0x23acec: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23acecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23acf0:
    // 0x23acf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23acf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23acf4:
    // 0x23acf4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x23acf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23acf8:
    // 0x23acf8: 0x1c0f809  jalr        $t6
label_23acfc:
    if (ctx->pc == 0x23ACFCu) {
        ctx->pc = 0x23ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACF8u;
        // 0x23acfc: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AD00u;
        goto label_23ad00;
    }
    ctx->pc = 0x23ACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23AD00u);
        ctx->pc = 0x23ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACF8u;
        // 0x23acfc: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ACF8u, 0x23AD00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AD00u;
label_23ad00:
    // 0x23ad00: 0x5611fffb  bnel        $s0, $s1, . + 4 + (-0x5 << 2)
label_23ad04:
    if (ctx->pc == 0x23AD04u) {
        ctx->pc = 0x23AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD00u;
        // 0x23ad04: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AD08u;
        goto label_23ad08;
    }
    ctx->pc = 0x23AD00u;
    {
        const bool branch_taken_0x23ad00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x23ad00) {
            ctx->pc = 0x23AD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AD00u;
            // 0x23ad04: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ACF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23acf0;
        }
    }
    ctx->pc = 0x23AD08u;
label_23ad08:
    // 0x23ad08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23ad08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23ad0c:
    // 0x23ad0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23ad0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_23ad10:
    // 0x23ad10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23ad10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23ad14:
    // 0x23ad14: 0x3e00008  jr          $ra
label_23ad18:
    if (ctx->pc == 0x23AD18u) {
        ctx->pc = 0x23AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD14u;
        // 0x23ad18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AD1Cu;
        goto label_23ad1c;
    }
    ctx->pc = 0x23AD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD14u;
        // 0x23ad18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AD1Cu;
label_23ad1c:
    // 0x23ad1c: 0x0  nop
    ctx->pc = 0x23ad1cu;
    // NOP
    ctx->pc = 0x23ad20u;
}

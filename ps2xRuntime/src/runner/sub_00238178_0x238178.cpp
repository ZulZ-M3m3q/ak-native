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

// Function: sub_00238178
// Address: 0x238178 - 0x2381f0
void sub_00238178_0x238178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238178_0x238178");
#endif

    switch (ctx->pc) {
        case 0x238178u: goto label_238178;
        case 0x23817cu: goto label_23817c;
        case 0x238180u: goto label_238180;
        case 0x238184u: goto label_238184;
        case 0x238188u: goto label_238188;
        case 0x23818cu: goto label_23818c;
        case 0x238190u: goto label_238190;
        case 0x238194u: goto label_238194;
        case 0x238198u: goto label_238198;
        case 0x23819cu: goto label_23819c;
        case 0x2381a0u: goto label_2381a0;
        case 0x2381a4u: goto label_2381a4;
        case 0x2381a8u: goto label_2381a8;
        case 0x2381acu: goto label_2381ac;
        case 0x2381b0u: goto label_2381b0;
        case 0x2381b4u: goto label_2381b4;
        case 0x2381b8u: goto label_2381b8;
        case 0x2381bcu: goto label_2381bc;
        case 0x2381c0u: goto label_2381c0;
        case 0x2381c4u: goto label_2381c4;
        case 0x2381c8u: goto label_2381c8;
        case 0x2381ccu: goto label_2381cc;
        case 0x2381d0u: goto label_2381d0;
        case 0x2381d4u: goto label_2381d4;
        case 0x2381d8u: goto label_2381d8;
        case 0x2381dcu: goto label_2381dc;
        case 0x2381e0u: goto label_2381e0;
        case 0x2381e4u: goto label_2381e4;
        case 0x2381e8u: goto label_2381e8;
        case 0x2381ecu: goto label_2381ec;
        default: break;
    }

    ctx->pc = 0x238178u;

label_238178:
    // 0x238178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23817c:
    // 0x23817c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23817cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_238180:
    // 0x238180: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x238180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_238184:
    // 0x238184: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x238184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_238188:
    // 0x238188: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x238188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23818c:
    // 0x23818c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23818cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_238190:
    // 0x238190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238194:
    // 0x238194: 0x1085000e  beq         $a0, $a1, . + 4 + (0xE << 2)
label_238198:
    if (ctx->pc == 0x238198u) {
        ctx->pc = 0x238198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238194u;
        // 0x238198: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23819Cu;
        goto label_23819c;
    }
    ctx->pc = 0x238194u;
    {
        const bool branch_taken_0x238194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x238198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238194u;
        // 0x238198: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238194) {
            ctx->pc = 0x2381D0u;
            goto label_2381d0;
        }
    }
    ctx->pc = 0x23819Cu;
label_23819c:
    // 0x23819c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_2381a0:
    if (ctx->pc == 0x2381A0u) {
        ctx->pc = 0x2381A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23819Cu;
        // 0x2381a0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381A4u;
        goto label_2381a4;
    }
    ctx->pc = 0x23819Cu;
    {
        const bool branch_taken_0x23819c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23819c) {
            ctx->pc = 0x2381A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23819Cu;
            // 0x2381a0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2381C8u;
            goto label_2381c8;
        }
    }
    ctx->pc = 0x2381A4u;
label_2381a4:
    // 0x2381a4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2381a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2381a8:
    // 0x2381a8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2381a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2381ac:
    // 0x2381ac: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_2381b0:
    if (ctx->pc == 0x2381B0u) {
        ctx->pc = 0x2381B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381ACu;
        // 0x2381b0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381B4u;
        goto label_2381b4;
    }
    ctx->pc = 0x2381ACu;
    {
        const bool branch_taken_0x2381ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2381B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381ACu;
        // 0x2381b0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2381ac) {
            ctx->pc = 0x2381C4u;
            goto label_2381c4;
        }
    }
    ctx->pc = 0x2381B4u;
label_2381b4:
    // 0x2381b4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2381b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2381b8:
    // 0x2381b8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2381b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2381bc:
    // 0x2381bc: 0x1c0f809  jalr        $t6
label_2381c0:
    if (ctx->pc == 0x2381C0u) {
        ctx->pc = 0x2381C4u;
        goto label_2381c4;
    }
    ctx->pc = 0x2381BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2381C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2381BCu, 0x2381C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2381C4u;
label_2381c4:
    // 0x2381c4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2381c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_2381c8:
    // 0x2381c8: 0x1632fff4  bne         $s1, $s2, . + 4 + (-0xC << 2)
label_2381cc:
    if (ctx->pc == 0x2381CCu) {
        ctx->pc = 0x2381CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381C8u;
        // 0x2381cc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381D0u;
        goto label_2381d0;
    }
    ctx->pc = 0x2381C8u;
    {
        const bool branch_taken_0x2381c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x2381CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381C8u;
        // 0x2381cc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2381c8) {
            ctx->pc = 0x23819Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23819c;
        }
    }
    ctx->pc = 0x2381D0u;
label_2381d0:
    // 0x2381d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2381d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2381d4:
    // 0x2381d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2381d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2381d8:
    // 0x2381d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2381d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2381dc:
    // 0x2381dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2381dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2381e0:
    // 0x2381e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2381e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2381e4:
    // 0x2381e4: 0x3e00008  jr          $ra
label_2381e8:
    if (ctx->pc == 0x2381E8u) {
        ctx->pc = 0x2381E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381E4u;
        // 0x2381e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2381ECu;
        goto label_2381ec;
    }
    ctx->pc = 0x2381E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2381E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381E4u;
        // 0x2381e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2381E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2381ECu;
label_2381ec:
    // 0x2381ec: 0x0  nop
    ctx->pc = 0x2381ecu;
    // NOP
    ctx->pc = 0x2381f0u;
}

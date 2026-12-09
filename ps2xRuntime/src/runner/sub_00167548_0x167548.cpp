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

// Function: sub_00167548
// Address: 0x167548 - 0x1675b0
void sub_00167548_0x167548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167548_0x167548");
#endif

    switch (ctx->pc) {
        case 0x167548u: goto label_167548;
        case 0x16754cu: goto label_16754c;
        case 0x167550u: goto label_167550;
        case 0x167554u: goto label_167554;
        case 0x167558u: goto label_167558;
        case 0x16755cu: goto label_16755c;
        case 0x167560u: goto label_167560;
        case 0x167564u: goto label_167564;
        case 0x167568u: goto label_167568;
        case 0x16756cu: goto label_16756c;
        case 0x167570u: goto label_167570;
        case 0x167574u: goto label_167574;
        case 0x167578u: goto label_167578;
        case 0x16757cu: goto label_16757c;
        case 0x167580u: goto label_167580;
        case 0x167584u: goto label_167584;
        case 0x167588u: goto label_167588;
        case 0x16758cu: goto label_16758c;
        case 0x167590u: goto label_167590;
        case 0x167594u: goto label_167594;
        case 0x167598u: goto label_167598;
        case 0x16759cu: goto label_16759c;
        case 0x1675a0u: goto label_1675a0;
        case 0x1675a4u: goto label_1675a4;
        case 0x1675a8u: goto label_1675a8;
        case 0x1675acu: goto label_1675ac;
        default: break;
    }

    ctx->pc = 0x167548u;

label_167548:
    // 0x167548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16754c:
    // 0x16754c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16754cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167550:
    // 0x167550: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_167554:
    // 0x167554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_167558:
    // 0x167558: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x167558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16755c:
    // 0x16755c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16755cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_167560:
    // 0x167560: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x167560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_167564:
    // 0x167564: 0xc08057d  jal         func_2015F4
label_167568:
    if (ctx->pc == 0x167568u) {
        ctx->pc = 0x167568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167564u;
        // 0x167568: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16756Cu;
        goto label_16756c;
    }
    ctx->pc = 0x167564u;
    SET_GPR_U32(ctx, 31, 0x16756Cu);
    ctx->pc = 0x167568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167564u;
    // 0x167568: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x167564u, 0x16756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16756Cu;
label_16756c:
    // 0x16756c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_167570:
    if (ctx->pc == 0x167570u) {
        ctx->pc = 0x167570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16756Cu;
        // 0x167570: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167574u;
        goto label_167574;
    }
    ctx->pc = 0x16756Cu;
    {
        const bool branch_taken_0x16756c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16756Cu;
        // 0x167570: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16756c) {
            ctx->pc = 0x167594u;
            goto label_167594;
        }
    }
    ctx->pc = 0x167574u;
label_167574:
    // 0x167574: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x167574u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_167578:
    // 0x167578: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_16757c:
    if (ctx->pc == 0x16757Cu) {
        ctx->pc = 0x16757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167578u;
        // 0x16757c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167580u;
        goto label_167580;
    }
    ctx->pc = 0x167578u;
    {
        const bool branch_taken_0x167578 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167578u;
        // 0x16757c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167578) {
            ctx->pc = 0x167594u;
            goto label_167594;
        }
    }
    ctx->pc = 0x167580u;
label_167580:
    // 0x167580: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
label_167584:
    if (ctx->pc == 0x167584u) {
        ctx->pc = 0x167584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167580u;
        // 0x167584: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167588u;
        goto label_167588;
    }
    ctx->pc = 0x167580u;
    {
        const bool branch_taken_0x167580 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x167580) {
            ctx->pc = 0x167584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167580u;
            // 0x167584: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167598u;
            goto label_167598;
        }
    }
    ctx->pc = 0x167588u;
label_167588:
    // 0x167588: 0x220f809  jalr        $s1
label_16758c:
    if (ctx->pc == 0x16758Cu) {
        ctx->pc = 0x16758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167588u;
        // 0x16758c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167590u;
        goto label_167590;
    }
    ctx->pc = 0x167588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x167590u);
        ctx->pc = 0x16758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167588u;
        // 0x16758c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167588u, 0x167590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167590u;
label_167590:
    // 0x167590: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x167590u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167594:
    // 0x167594: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167594u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167598:
    // 0x167598: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x167598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_16759c:
    // 0x16759c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16759cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1675a0:
    // 0x1675a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1675a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1675a4:
    // 0x1675a4: 0x3e00008  jr          $ra
label_1675a8:
    if (ctx->pc == 0x1675A8u) {
        ctx->pc = 0x1675A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675A4u;
        // 0x1675a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1675ACu;
        goto label_1675ac;
    }
    ctx->pc = 0x1675A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1675A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675A4u;
        // 0x1675a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1675A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1675ACu;
label_1675ac:
    // 0x1675ac: 0x0  nop
    ctx->pc = 0x1675acu;
    // NOP
    ctx->pc = 0x1675b0u;
}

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

// Function: sub_001336B0
// Address: 0x1336b0 - 0x133748
void sub_001336B0_0x1336b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001336B0_0x1336b0");
#endif

    switch (ctx->pc) {
        case 0x1336b0u: goto label_1336b0;
        case 0x1336b4u: goto label_1336b4;
        case 0x1336b8u: goto label_1336b8;
        case 0x1336bcu: goto label_1336bc;
        case 0x1336c0u: goto label_1336c0;
        case 0x1336c4u: goto label_1336c4;
        case 0x1336c8u: goto label_1336c8;
        case 0x1336ccu: goto label_1336cc;
        case 0x1336d0u: goto label_1336d0;
        case 0x1336d4u: goto label_1336d4;
        case 0x1336d8u: goto label_1336d8;
        case 0x1336dcu: goto label_1336dc;
        case 0x1336e0u: goto label_1336e0;
        case 0x1336e4u: goto label_1336e4;
        case 0x1336e8u: goto label_1336e8;
        case 0x1336ecu: goto label_1336ec;
        case 0x1336f0u: goto label_1336f0;
        case 0x1336f4u: goto label_1336f4;
        case 0x1336f8u: goto label_1336f8;
        case 0x1336fcu: goto label_1336fc;
        case 0x133700u: goto label_133700;
        case 0x133704u: goto label_133704;
        case 0x133708u: goto label_133708;
        case 0x13370cu: goto label_13370c;
        case 0x133710u: goto label_133710;
        case 0x133714u: goto label_133714;
        case 0x133718u: goto label_133718;
        case 0x13371cu: goto label_13371c;
        case 0x133720u: goto label_133720;
        case 0x133724u: goto label_133724;
        case 0x133728u: goto label_133728;
        case 0x13372cu: goto label_13372c;
        case 0x133730u: goto label_133730;
        case 0x133734u: goto label_133734;
        case 0x133738u: goto label_133738;
        case 0x13373cu: goto label_13373c;
        case 0x133740u: goto label_133740;
        case 0x133744u: goto label_133744;
        default: break;
    }

    ctx->pc = 0x1336b0u;

label_1336b0:
    // 0x1336b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1336b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1336b4:
    // 0x1336b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1336b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1336b8:
    // 0x1336b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1336b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1336bc:
    // 0x1336bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1336bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1336c0:
    // 0x1336c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1336c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1336c4:
    // 0x1336c4: 0xc040df4  jal         func_1037D0
label_1336c8:
    if (ctx->pc == 0x1336C8u) {
        ctx->pc = 0x1336C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336C4u;
        // 0x1336c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336CCu;
        goto label_1336cc;
    }
    ctx->pc = 0x1336C4u;
    SET_GPR_U32(ctx, 31, 0x1336CCu);
    ctx->pc = 0x1336C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1336C4u;
    // 0x1336c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1336C4u, 0x1336CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1336CCu;
label_1336cc:
    // 0x1336cc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1336ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1336d0:
    // 0x1336d0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1336d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1336d4:
    // 0x1336d4: 0x40f809  jalr        $v0
label_1336d8:
    if (ctx->pc == 0x1336D8u) {
        ctx->pc = 0x1336D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336D4u;
        // 0x1336d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336DCu;
        goto label_1336dc;
    }
    ctx->pc = 0x1336D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1336DCu);
        ctx->pc = 0x1336D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336D4u;
        // 0x1336d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1336D4u, 0x1336DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1336DCu;
label_1336dc:
    // 0x1336dc: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x1336dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1336e0:
    // 0x1336e0: 0x104f0010  beq         $v0, $t7, . + 4 + (0x10 << 2)
label_1336e4:
    if (ctx->pc == 0x1336E4u) {
        ctx->pc = 0x1336E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336E0u;
        // 0x1336e4: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336E8u;
        goto label_1336e8;
    }
    ctx->pc = 0x1336E0u;
    {
        const bool branch_taken_0x1336e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1336E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336E0u;
        // 0x1336e4: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336e0) {
            ctx->pc = 0x133724u;
            goto label_133724;
        }
    }
    ctx->pc = 0x1336E8u;
label_1336e8:
    // 0x1336e8: 0x104f0005  beq         $v0, $t7, . + 4 + (0x5 << 2)
label_1336ec:
    if (ctx->pc == 0x1336ECu) {
        ctx->pc = 0x1336ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336E8u;
        // 0x1336ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336F0u;
        goto label_1336f0;
    }
    ctx->pc = 0x1336E8u;
    {
        const bool branch_taken_0x1336e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1336ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336E8u;
        // 0x1336ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336e8) {
            ctx->pc = 0x133700u;
            goto label_133700;
        }
    }
    ctx->pc = 0x1336F0u;
label_1336f0:
    // 0x1336f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1336f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1336f4:
    // 0x1336f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1336f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1336f8:
    // 0x1336f8: 0x3e00008  jr          $ra
label_1336fc:
    if (ctx->pc == 0x1336FCu) {
        ctx->pc = 0x1336FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336F8u;
        // 0x1336fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133700u;
        goto label_133700;
    }
    ctx->pc = 0x1336F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1336FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336F8u;
        // 0x1336fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1336F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133700u;
label_133700:
    // 0x133700: 0xc0583d6  jal         func_160F58
label_133704:
    if (ctx->pc == 0x133704u) {
        ctx->pc = 0x133708u;
        goto label_133708;
    }
    ctx->pc = 0x133700u;
    SET_GPR_U32(ctx, 31, 0x133708u);
    ctx->pc = 0x160F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160F58u, 0x133700u, 0x133708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133708u;
label_133708:
    // 0x133708: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_13370c:
    if (ctx->pc == 0x13370Cu) {
        ctx->pc = 0x13370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133708u;
        // 0x13370c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133710u;
        goto label_133710;
    }
    ctx->pc = 0x133708u;
    {
        const bool branch_taken_0x133708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133708u;
        // 0x13370c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133708) {
            ctx->pc = 0x1336F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1336f0;
        }
    }
    ctx->pc = 0x133710u;
label_133710:
    // 0x133710: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x133710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_133714:
    // 0x133714: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x133714u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_133718:
    // 0x133718: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13371c:
    // 0x13371c: 0x804de84  j           func_137A10
label_133720:
    if (ctx->pc == 0x133720u) {
        ctx->pc = 0x133720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13371Cu;
        // 0x133720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133724u;
        goto label_133724;
    }
    ctx->pc = 0x13371Cu;
    ctx->pc = 0x133720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13371Cu;
    // 0x133720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A10u;
    sub_00137A10_0x137a10(rdram, ctx, runtime); return;
    ctx->pc = 0x133724u;
label_133724:
    // 0x133724: 0xc0583d6  jal         func_160F58
label_133728:
    if (ctx->pc == 0x133728u) {
        ctx->pc = 0x13372Cu;
        goto label_13372c;
    }
    ctx->pc = 0x133724u;
    SET_GPR_U32(ctx, 31, 0x13372Cu);
    ctx->pc = 0x160F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160F58u, 0x133724u, 0x13372Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13372Cu;
label_13372c:
    // 0x13372c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_133730:
    if (ctx->pc == 0x133730u) {
        ctx->pc = 0x133730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13372Cu;
        // 0x133730: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133734u;
        goto label_133734;
    }
    ctx->pc = 0x13372Cu;
    {
        const bool branch_taken_0x13372c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13372Cu;
        // 0x133730: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13372c) {
            ctx->pc = 0x1336F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1336f0;
        }
    }
    ctx->pc = 0x133734u;
label_133734:
    // 0x133734: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x133734u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_133738:
    // 0x133738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13373c:
    // 0x13373c: 0x8058176  j           func_1605D8
label_133740:
    if (ctx->pc == 0x133740u) {
        ctx->pc = 0x133740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13373Cu;
        // 0x133740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133744u;
        goto label_133744;
    }
    ctx->pc = 0x13373Cu;
    ctx->pc = 0x133740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13373Cu;
    // 0x133740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1605D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1605D8u, 0x13373Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x133744u;
label_133744:
    // 0x133744: 0x0  nop
    ctx->pc = 0x133744u;
    // NOP
    ctx->pc = 0x133748u;
}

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

// Function: sub_0025F8A8
// Address: 0x25f8a8 - 0x25f920
void sub_0025F8A8_0x25f8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F8A8_0x25f8a8");
#endif

    switch (ctx->pc) {
        case 0x25f8a8u: goto label_25f8a8;
        case 0x25f8acu: goto label_25f8ac;
        case 0x25f8b0u: goto label_25f8b0;
        case 0x25f8b4u: goto label_25f8b4;
        case 0x25f8b8u: goto label_25f8b8;
        case 0x25f8bcu: goto label_25f8bc;
        case 0x25f8c0u: goto label_25f8c0;
        case 0x25f8c4u: goto label_25f8c4;
        case 0x25f8c8u: goto label_25f8c8;
        case 0x25f8ccu: goto label_25f8cc;
        case 0x25f8d0u: goto label_25f8d0;
        case 0x25f8d4u: goto label_25f8d4;
        case 0x25f8d8u: goto label_25f8d8;
        case 0x25f8dcu: goto label_25f8dc;
        case 0x25f8e0u: goto label_25f8e0;
        case 0x25f8e4u: goto label_25f8e4;
        case 0x25f8e8u: goto label_25f8e8;
        case 0x25f8ecu: goto label_25f8ec;
        case 0x25f8f0u: goto label_25f8f0;
        case 0x25f8f4u: goto label_25f8f4;
        case 0x25f8f8u: goto label_25f8f8;
        case 0x25f8fcu: goto label_25f8fc;
        case 0x25f900u: goto label_25f900;
        case 0x25f904u: goto label_25f904;
        case 0x25f908u: goto label_25f908;
        case 0x25f90cu: goto label_25f90c;
        case 0x25f910u: goto label_25f910;
        case 0x25f914u: goto label_25f914;
        case 0x25f918u: goto label_25f918;
        case 0x25f91cu: goto label_25f91c;
        default: break;
    }

    ctx->pc = 0x25f8a8u;

label_25f8a8:
    // 0x25f8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25f8ac:
    // 0x25f8ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25f8b0:
    // 0x25f8b0: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x25f8b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25f8b4:
    // 0x25f8b4: 0x11a00018  beqz        $t5, . + 4 + (0x18 << 2)
label_25f8b8:
    if (ctx->pc == 0x25F8B8u) {
        ctx->pc = 0x25F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8B4u;
        // 0x25f8b8: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8BCu;
        goto label_25f8bc;
    }
    ctx->pc = 0x25F8B4u;
    {
        const bool branch_taken_0x25f8b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8B4u;
        // 0x25f8b8: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f8b4) {
            ctx->pc = 0x25F918u;
            goto label_25f918;
        }
    }
    ctx->pc = 0x25F8BCu;
label_25f8bc:
    // 0x25f8bc: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x25f8bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_25f8c0:
    // 0x25f8c0: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
label_25f8c4:
    if (ctx->pc == 0x25F8C4u) {
        ctx->pc = 0x25F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8C0u;
        // 0x25f8c4: 0x8da20018  lw          $v0, 0x18($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8C8u;
        goto label_25f8c8;
    }
    ctx->pc = 0x25F8C0u;
    {
        const bool branch_taken_0x25f8c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x25f8c0) {
            ctx->pc = 0x25F8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F8C0u;
            // 0x25f8c4: 0x8da20018  lw          $v0, 0x18($t5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F8D8u;
            goto label_25f8d8;
        }
    }
    ctx->pc = 0x25F8C8u;
label_25f8c8:
    // 0x25f8c8: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x25f8c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_25f8cc:
    // 0x25f8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25f8d0:
    // 0x25f8d0: 0x3e00008  jr          $ra
label_25f8d4:
    if (ctx->pc == 0x25F8D4u) {
        ctx->pc = 0x25F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8D0u;
        // 0x25f8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8D8u;
        goto label_25f8d8;
    }
    ctx->pc = 0x25F8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8D0u;
        // 0x25f8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F8D8u;
label_25f8d8:
    // 0x25f8d8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_25f8dc:
    if (ctx->pc == 0x25F8DCu) {
        ctx->pc = 0x25F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8D8u;
        // 0x25f8dc: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8E0u;
        goto label_25f8e0;
    }
    ctx->pc = 0x25F8D8u;
    {
        const bool branch_taken_0x25f8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f8d8) {
            ctx->pc = 0x25F8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F8D8u;
            // 0x25f8dc: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F900u;
            goto label_25f900;
        }
    }
    ctx->pc = 0x25F8E0u;
label_25f8e0:
    // 0x25f8e0: 0x8daf001c  lw          $t7, 0x1C($t5)
    ctx->pc = 0x25f8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_25f8e4:
    // 0x25f8e4: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25f8e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25f8e8:
    // 0x25f8e8: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_25f8ec:
    if (ctx->pc == 0x25F8ECu) {
        ctx->pc = 0x25F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8E8u;
        // 0x25f8ec: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8F0u;
        goto label_25f8f0;
    }
    ctx->pc = 0x25F8E8u;
    {
        const bool branch_taken_0x25f8e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f8e8) {
            ctx->pc = 0x25F8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F8E8u;
            // 0x25f8ec: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F900u;
            goto label_25f900;
        }
    }
    ctx->pc = 0x25F8F0u;
label_25f8f0:
    // 0x25f8f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25f8f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f8f4:
    // 0x25f8f4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25f8f8:
    // 0x25f8f8: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_25f8fc:
    if (ctx->pc == 0x25F8FCu) {
        ctx->pc = 0x25F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8F8u;
        // 0x25f8fc: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F900u;
        goto label_25f900;
    }
    ctx->pc = 0x25F8F8u;
    {
        const bool branch_taken_0x25f8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8F8u;
        // 0x25f8fc: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f8f8) {
            ctx->pc = 0x25F8CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f8cc;
        }
    }
    ctx->pc = 0x25F900u;
label_25f900:
    // 0x25f900: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25f900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25f904:
    // 0x25f904: 0x40f809  jalr        $v0
label_25f908:
    if (ctx->pc == 0x25F908u) {
        ctx->pc = 0x25F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F904u;
        // 0x25f908: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F90Cu;
        goto label_25f90c;
    }
    ctx->pc = 0x25F904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25F90Cu);
        ctx->pc = 0x25F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F904u;
        // 0x25f908: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F904u, 0x25F90Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F90Cu;
label_25f90c:
    // 0x25f90c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_25f910:
    if (ctx->pc == 0x25F910u) {
        ctx->pc = 0x25F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F90Cu;
        // 0x25f910: 0x21600  sll         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F914u;
        goto label_25f914;
    }
    ctx->pc = 0x25F90Cu;
    {
        const bool branch_taken_0x25f90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F90Cu;
        // 0x25f910: 0x21600  sll         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f90c) {
            ctx->pc = 0x25F8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f8f8;
        }
    }
    ctx->pc = 0x25F914u;
label_25f914:
    // 0x25f914: 0x0  nop
    ctx->pc = 0x25f914u;
    // NOP
label_25f918:
    // 0x25f918: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_25f91c:
    if (ctx->pc == 0x25F91Cu) {
        ctx->pc = 0x25F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F918u;
        // 0x25f91c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F920u;
        goto label_fallthrough_0x25f918;
    }
    ctx->pc = 0x25F918u;
    {
        const bool branch_taken_0x25f918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F918u;
        // 0x25f91c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f918) {
            ctx->pc = 0x25F8CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f8cc;
        }
    }
label_fallthrough_0x25f918:
    ctx->pc = 0x25F920u;
}

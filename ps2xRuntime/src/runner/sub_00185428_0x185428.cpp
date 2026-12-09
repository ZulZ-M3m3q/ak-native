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

// Function: sub_00185428
// Address: 0x185428 - 0x185540
void sub_00185428_0x185428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185428_0x185428");
#endif

    switch (ctx->pc) {
        case 0x185464u: goto label_185464;
        case 0x185480u: goto label_185480;
        case 0x1854b0u: goto label_1854b0;
        case 0x1854b8u: goto label_1854b8;
        case 0x1854d0u: goto label_1854d0;
        case 0x1854f8u: goto label_1854f8;
        default: break;
    }

    ctx->pc = 0x185428u;

    // 0x185428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18542c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18542cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185430: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x185430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x185434: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x185434u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185438: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x185438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18543c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18543cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x185440: 0x25f0a810  addiu       $s0, $t7, -0x57F0
    ctx->pc = 0x185440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x185444: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x185444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x185448: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18544c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18544cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x185450: 0x25f2a490  addiu       $s2, $t7, -0x5B70
    ctx->pc = 0x185450u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x185454: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x185454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x185458: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x185458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18545c: 0x25d4a790  addiu       $s4, $t6, -0x5870
    ctx->pc = 0x18545cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944656));
    // 0x185460: 0x2411003f  addiu       $s1, $zero, 0x3F
    ctx->pc = 0x185460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_185464:
    // 0x185464: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x185464u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x185468: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x185468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x18546c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x18546cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x185470: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x185470u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x185474: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x185474u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x185478: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x185478u;
    SET_GPR_U32(ctx, 31, 0x185480u);
    ctx->pc = 0x18547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185478u;
    // 0x18547c: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x185478u, 0x185480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185480u;
label_185480:
    // 0x185480: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x185480u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x185484: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x185484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x185488: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x185488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x18548c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x18548cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x185490: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x185490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x185494: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x185494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x185498: 0x621fff2  bgez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x185498u;
    {
        const bool branch_taken_0x185498 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x18549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185498u;
        // 0x18549c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185498) {
            ctx->pc = 0x185464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185464;
        }
    }
    ctx->pc = 0x1854A0u;
    // 0x1854a0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1854a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1854a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1854a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1854a8: 0xaf8f9af0  sw          $t7, -0x6510($gp)
    ctx->pc = 0x1854a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 15));
    // 0x1854ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1854acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1854b0:
    // 0x1854b0: 0xc061ff6  jal         func_187FD8
    ctx->pc = 0x1854B0u;
    SET_GPR_U32(ctx, 31, 0x1854B8u);
    ctx->pc = 0x1854B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1854B0u;
    // 0x1854b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187FD8u, 0x1854B0u, 0x1854B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1854B8u;
label_1854b8:
    // 0x1854b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1854b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1854bc: 0x2a2f0030  slti        $t7, $s1, 0x30
    ctx->pc = 0x1854bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1854c0: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1854C0u;
    {
        const bool branch_taken_0x1854c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1854C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1854C0u;
        // 0x1854c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1854c0) {
            ctx->pc = 0x1854B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1854b0;
        }
    }
    ctx->pc = 0x1854C8u;
    // 0x1854c8: 0xc061dba  jal         func_1876E8
    ctx->pc = 0x1854C8u;
    SET_GPR_U32(ctx, 31, 0x1854D0u);
    ctx->pc = 0x1876E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1876E8u, 0x1854C8u, 0x1854D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1854D0u;
label_1854d0:
    // 0x1854d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1854d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1854d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1854d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1854d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1854d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1854dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1854dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1854e0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1854e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1854e4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1854e4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1854e8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1854e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1854ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1854ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1854F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1854ECu;
        // 0x1854f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1854ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1854F4u;
    // 0x1854f4: 0x0  nop
    ctx->pc = 0x1854f4u;
    // NOP
label_1854f8:
    // 0x1854f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1854f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1854fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1854fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185500: 0x34420024  ori         $v0, $v0, 0x24
    ctx->pc = 0x185500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36);
    // 0x185504: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x185504u;
    {
        const bool branch_taken_0x185504 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x185508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185504u;
        // 0x185508: 0x2c8e0040  sltiu       $t6, $a0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185504) {
            ctx->pc = 0x185534u;
            goto label_185534;
        }
    }
    ctx->pc = 0x18550Cu;
    // 0x18550c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18550cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185510: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x185510u;
    {
        const bool branch_taken_0x185510 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x185514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185510u;
        // 0x185514: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185510) {
            ctx->pc = 0x185534u;
            goto label_185534;
        }
    }
    ctx->pc = 0x185518u;
    // 0x185518: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x185518u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x18551c: 0x47840  sll         $t7, $a0, 1
    ctx->pc = 0x18551cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x185520: 0x25cea790  addiu       $t6, $t6, -0x5870
    ctx->pc = 0x185520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944656));
    // 0x185524: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185528: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x185528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18552c: 0x95ed0000  lhu         $t5, 0x0($t7)
    ctx->pc = 0x18552cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x185530: 0xa4ad0000  sh          $t5, 0x0($a1)
    ctx->pc = 0x185530u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 13));
label_185534:
    // 0x185534: 0x3e00008  jr          $ra
    ctx->pc = 0x185534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18553Cu;
    // 0x18553c: 0x0  nop
    ctx->pc = 0x18553cu;
    // NOP
    ctx->pc = 0x185540u;
}

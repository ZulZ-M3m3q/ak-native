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

// Function: sub_001EF238
// Address: 0x1ef238 - 0x1ef5c0
void sub_001EF238_0x1ef238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF238_0x1ef238");
#endif

    switch (ctx->pc) {
        case 0x1ef270u: goto label_1ef270;
        case 0x1ef284u: goto label_1ef284;
        case 0x1ef2c8u: goto label_1ef2c8;
        case 0x1ef2d0u: goto label_1ef2d0;
        case 0x1ef2e0u: goto label_1ef2e0;
        case 0x1ef2f8u: goto label_1ef2f8;
        case 0x1ef300u: goto label_1ef300;
        case 0x1ef320u: goto label_1ef320;
        case 0x1ef338u: goto label_1ef338;
        case 0x1ef350u: goto label_1ef350;
        case 0x1ef358u: goto label_1ef358;
        case 0x1ef36cu: goto label_1ef36c;
        case 0x1ef374u: goto label_1ef374;
        case 0x1ef380u: goto label_1ef380;
        case 0x1ef388u: goto label_1ef388;
        case 0x1ef3e0u: goto label_1ef3e0;
        case 0x1ef408u: goto label_1ef408;
        case 0x1ef43cu: goto label_1ef43c;
        case 0x1ef440u: goto label_1ef440;
        case 0x1ef478u: goto label_1ef478;
        case 0x1ef484u: goto label_1ef484;
        case 0x1ef490u: goto label_1ef490;
        case 0x1ef4bcu: goto label_1ef4bc;
        case 0x1ef4ccu: goto label_1ef4cc;
        case 0x1ef50cu: goto label_1ef50c;
        case 0x1ef518u: goto label_1ef518;
        case 0x1ef524u: goto label_1ef524;
        case 0x1ef52cu: goto label_1ef52c;
        case 0x1ef558u: goto label_1ef558;
        case 0x1ef560u: goto label_1ef560;
        case 0x1ef568u: goto label_1ef568;
        case 0x1ef570u: goto label_1ef570;
        case 0x1ef578u: goto label_1ef578;
        case 0x1ef584u: goto label_1ef584;
        case 0x1ef59cu: goto label_1ef59c;
        case 0x1ef5a4u: goto label_1ef5a4;
        case 0x1ef5acu: goto label_1ef5ac;
        case 0x1ef5b4u: goto label_1ef5b4;
        case 0x1ef5bcu: goto label_1ef5bc;
        default: break;
    }

    ctx->pc = 0x1ef238u;

    // 0x1ef238: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ef238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ef23c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1ef23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1ef240: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ef240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1ef244: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1ef244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1ef248: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ef248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef24c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1ef24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1ef250: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1ef250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1ef254: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1ef254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1ef258: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x1ef258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ef25c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1ef25cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef260: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1ef260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1ef264: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1ef264u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ef268: 0x11ee000d  beq         $t7, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1EF268u;
    {
        const bool branch_taken_0x1ef268 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1EF26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF268u;
        // 0x1ef26c: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef268) {
            ctx->pc = 0x1EF2A0u;
            goto label_1ef2a0;
        }
    }
    ctx->pc = 0x1EF270u;
label_1ef270:
    // 0x1ef270: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1ef270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ef274: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF274u;
    {
        const bool branch_taken_0x1ef274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF274u;
        // 0x1ef278: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef274) {
            ctx->pc = 0x1EF290u;
            goto label_1ef290;
        }
    }
    ctx->pc = 0x1EF27Cu;
    // 0x1ef27c: 0xc07b9d0  jal         func_1EE740
    ctx->pc = 0x1EF27Cu;
    SET_GPR_U32(ctx, 31, 0x1EF284u);
    ctx->pc = 0x1EE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE740u, 0x1EF27Cu, 0x1EF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF284u;
label_1ef284:
    // 0x1ef284: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x1ef284u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ef288: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x1ef288u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef28c: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1ef28cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_1ef290:
    // 0x1ef290: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1ef290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1ef294: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1ef294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ef298: 0x15aefff5  bne         $t5, $t6, . + 4 + (-0xB << 2)
    ctx->pc = 0x1EF298u;
    {
        const bool branch_taken_0x1ef298 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1EF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF298u;
        // 0x1ef29c: 0x1a0782d  daddu       $t7, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef298) {
            ctx->pc = 0x1EF270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef270;
        }
    }
    ctx->pc = 0x1EF2A0u;
label_1ef2a0:
    // 0x1ef2a0: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EF2A0u;
    {
        const bool branch_taken_0x1ef2a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF2A0u;
        // 0x1ef2a4: 0x240ffff8  addiu       $t7, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef2a0) {
            ctx->pc = 0x1EF2D4u;
            goto label_1ef2d4;
        }
    }
    ctx->pc = 0x1EF2A8u;
    // 0x1ef2a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef2ac: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1ef2acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ef2b0: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x1ef2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1ef2b4: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x1ef2b4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1ef2b8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF2B8u;
    {
        const bool branch_taken_0x1ef2b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef2b8) {
            ctx->pc = 0x1EF2C8u;
            goto label_1ef2c8;
        }
    }
    ctx->pc = 0x1EF2C0u;
    // 0x1ef2c0: 0xc094590  jal         func_251640
    ctx->pc = 0x1EF2C0u;
    SET_GPR_U32(ctx, 31, 0x1EF2C8u);
    ctx->pc = 0x1EF2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF2C0u;
    // 0x1ef2c4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x1EF2C0u, 0x1EF2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2C8u;
label_1ef2c8:
    // 0x1ef2c8: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EF2C8u;
    SET_GPR_U32(ctx, 31, 0x1EF2D0u);
    ctx->pc = 0x1EF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF2C8u;
    // 0x1ef2cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EF2C8u, 0x1EF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2D0u;
label_1ef2d0:
    // 0x1ef2d0: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1ef2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1ef2d4:
    // 0x1ef2d4: 0x122f000a  beq         $s1, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF2D4u;
    {
        const bool branch_taken_0x1ef2d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF2D4u;
        // 0x1ef2d8: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef2d4) {
            ctx->pc = 0x1EF300u;
            goto label_1ef300;
        }
    }
    ctx->pc = 0x1EF2DCu;
    // 0x1ef2dc: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x1ef2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_1ef2e0:
    // 0x1ef2e0: 0x12500007  beq         $s2, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF2E0u;
    {
        const bool branch_taken_0x1ef2e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF2E0u;
        // 0x1ef2e4: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef2e0) {
            ctx->pc = 0x1EF300u;
            goto label_1ef300;
        }
    }
    ctx->pc = 0x1EF2E8u;
    // 0x1ef2e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ef2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef2ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef2f0: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EF2F0u;
    SET_GPR_U32(ctx, 31, 0x1EF2F8u);
    ctx->pc = 0x1EF2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF2F0u;
    // 0x1ef2f4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EF2F0u, 0x1EF2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2F8u;
label_1ef2f8:
    // 0x1ef2f8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF2F8u;
    {
        const bool branch_taken_0x1ef2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef2f8) {
            ctx->pc = 0x1EF2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef2e0;
        }
    }
    ctx->pc = 0x1EF300u;
label_1ef300:
    // 0x1ef300: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ef300u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef304: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1ef304u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ef308: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1ef308u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef30c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1ef30cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef310: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1ef310u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef314: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1ef314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ef318: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF318u;
        // 0x1ef31c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF320u;
label_1ef320:
    // 0x1ef320: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ef320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef324: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1ef324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1ef328: 0x122f000b  beq         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF328u;
    {
        const bool branch_taken_0x1ef328 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF328u;
        // 0x1ef32c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef328) {
            ctx->pc = 0x1EF358u;
            goto label_1ef358;
        }
    }
    ctx->pc = 0x1EF330u;
    // 0x1ef330: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x1ef330u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1ef334: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x1ef334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_1ef338:
    // 0x1ef338: 0x12500007  beq         $s2, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF338u;
    {
        const bool branch_taken_0x1ef338 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF338u;
        // 0x1ef33c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef338) {
            ctx->pc = 0x1EF358u;
            goto label_1ef358;
        }
    }
    ctx->pc = 0x1EF340u;
    // 0x1ef340: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ef340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef344: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef348: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EF348u;
    SET_GPR_U32(ctx, 31, 0x1EF350u);
    ctx->pc = 0x1EF34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF348u;
    // 0x1ef34c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EF348u, 0x1EF350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF350u;
label_1ef350:
    // 0x1ef350: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF350u;
    {
        const bool branch_taken_0x1ef350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef350) {
            ctx->pc = 0x1EF338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef338;
        }
    }
    ctx->pc = 0x1EF358u;
label_1ef358:
    // 0x1ef358: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ef358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ef35c: 0x128f0008  beq         $s4, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF35Cu;
    {
        const bool branch_taken_0x1ef35c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ef35c) {
            ctx->pc = 0x1EF380u;
            goto label_1ef380;
        }
    }
    ctx->pc = 0x1EF364u;
    // 0x1ef364: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EF364u;
    SET_GPR_U32(ctx, 31, 0x1EF36Cu);
    ctx->pc = 0x1EF368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF364u;
    // 0x1ef368: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EF364u, 0x1EF36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF36Cu;
label_1ef36c:
    // 0x1ef36c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EF36Cu;
    SET_GPR_U32(ctx, 31, 0x1EF374u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EF36Cu, 0x1EF374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF374u;
label_1ef374:
    // 0x1ef374: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ef374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef378: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1EF378u;
    {
        const bool branch_taken_0x1ef378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF378u;
        // 0x1ef37c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef378) {
            ctx->pc = 0x1EF358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef358;
        }
    }
    ctx->pc = 0x1EF380u;
label_1ef380:
    // 0x1ef380: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EF380u;
    SET_GPR_U32(ctx, 31, 0x1EF388u);
    ctx->pc = 0x1EF384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF380u;
    // 0x1ef384: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EF380u, 0x1EF388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF388u;
label_1ef388:
    // 0x1ef388: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ef388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ef38c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ef38cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ef390: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1ef390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1ef394: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ef394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ef398: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1ef398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1ef39c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x1ef39cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x1ef3a0: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1ef3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x1ef3a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ef3a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3a8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ef3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1ef3ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ef3acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3b0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1ef3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1ef3b4: 0x24970008  addiu       $s7, $a0, 0x8
    ctx->pc = 0x1ef3b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1ef3b8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1ef3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1ef3bc: 0x2e0702d  daddu       $t6, $s7, $zero
    ctx->pc = 0x1ef3bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3c0: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1ef3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1ef3c4: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x1ef3c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ef3c8: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1ef3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x1ef3cc: 0x25ea000c  addiu       $t2, $t7, 0xC
    ctx->pc = 0x1ef3ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1ef3d0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ef3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ef3d4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1ef3d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ef3d8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1ef3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1ef3dc: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x1ef3dcu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
label_1ef3e0:
    // 0x1ef3e0: 0xadca0000  sw          $t2, 0x0($t6)
    ctx->pc = 0x1ef3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 10));
    // 0x1ef3e4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1ef3e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1ef3e8: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1ef3e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1ef3ec: 0x0  nop
    ctx->pc = 0x1ef3ecu;
    // NOP
    // 0x1ef3f0: 0x0  nop
    ctx->pc = 0x1ef3f0u;
    // NOP
    // 0x1ef3f4: 0x158bfffa  bne         $t4, $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EF3F4u;
    {
        const bool branch_taken_0x1ef3f4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x1EF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF3F4u;
        // 0x1ef3f8: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef3f4) {
            ctx->pc = 0x1EF3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef3e0;
        }
    }
    ctx->pc = 0x1EF3FCu;
    // 0x1ef3fc: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x1ef3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x1ef400: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EF400u;
    SET_GPR_U32(ctx, 31, 0x1EF408u);
    ctx->pc = 0x1EF404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF400u;
    // 0x1ef404: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EF400u, 0x1EF408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF408u;
label_1ef408:
    // 0x1ef408: 0x8eb30004  lw          $s3, 0x4($s5)
    ctx->pc = 0x1ef408u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1ef40c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ef40cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef410: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1ef410u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1ef414: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1ef414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ef418: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1ef418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ef41c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1ef41cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1ef420: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1ef420u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1ef424: 0xf2083  sra         $a0, $t7, 2
    ctx->pc = 0x1ef424u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1ef428: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1EF428u;
    {
        const bool branch_taken_0x1ef428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF428u;
        // 0x1ef42c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef428) {
            ctx->pc = 0x1EF50Cu;
            goto label_1ef50c;
        }
    }
    ctx->pc = 0x1EF430u;
    // 0x1ef430: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x1ef430u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ef434: 0xc094550  jal         func_251540
    ctx->pc = 0x1EF434u;
    SET_GPR_U32(ctx, 31, 0x1EF43Cu);
    ctx->pc = 0x1EF438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF434u;
    // 0x1ef438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x1EF434u, 0x1EF43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF43Cu;
label_1ef43c:
    // 0x1ef43c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ef43cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ef440:
    // 0x1ef440: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x1ef440u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x1ef444: 0x2507021  addu        $t6, $s2, $s0
    ctx->pc = 0x1ef444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1ef448: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x1ef448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x1ef44c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ef44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef450: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1ef450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ef454: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x1ef454u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x1ef458: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x1ef458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ef45c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ef45cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef460: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x1ef460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x1ef464: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ef464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef468: 0x20f8023  subu        $s0, $s0, $t7
    ctx->pc = 0x1ef468u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1ef46c: 0x26930008  addiu       $s3, $s4, 0x8
    ctx->pc = 0x1ef46cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1ef470: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1EF470u;
    SET_GPR_U32(ctx, 31, 0x1EF478u);
    ctx->pc = 0x1EF474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF470u;
    // 0x1ef474: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1EF470u, 0x1EF478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF478u;
label_1ef478:
    // 0x1ef478: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x1ef478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1ef47c: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x1ef47cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
    // 0x1ef480: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1ef480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_1ef484:
    // 0x1ef484: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ef484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef488: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1EF488u;
    SET_GPR_U32(ctx, 31, 0x1EF490u);
    ctx->pc = 0x1EF48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF488u;
    // 0x1ef48c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1EF488u, 0x1EF490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF490u;
label_1ef490:
    // 0x1ef490: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1ef490u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1ef494: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x1ef494u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1ef498: 0x2ecf0006  sltiu       $t7, $s6, 0x6
    ctx->pc = 0x1ef498u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ef49c: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF49Cu;
    {
        const bool branch_taken_0x1ef49c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF49Cu;
        // 0x1ef4a0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef49c) {
            ctx->pc = 0x1EF484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef484;
        }
    }
    ctx->pc = 0x1EF4A4u;
    // 0x1ef4a4: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x1ef4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ef4a8: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x1ef4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ef4ac: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1ef4acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1ef4b0: 0x520f000c  beql        $s0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1EF4B0u;
    {
        const bool branch_taken_0x1ef4b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ef4b0) {
            ctx->pc = 0x1EF4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF4B0u;
            // 0x1ef4b4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF4E4u;
            goto label_1ef4e4;
        }
    }
    ctx->pc = 0x1EF4B8u;
    // 0x1ef4b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ef4bc:
    // 0x1ef4bc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF4BCu;
    {
        const bool branch_taken_0x1ef4bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef4bc) {
            ctx->pc = 0x1EF4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF4BCu;
            // 0x1ef4c0: 0x8dcf0004  lw          $t7, 0x4($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF4D4u;
            goto label_1ef4d4;
        }
    }
    ctx->pc = 0x1EF4C4u;
    // 0x1ef4c4: 0xc07b9cc  jal         func_1EE730
    ctx->pc = 0x1EF4C4u;
    SET_GPR_U32(ctx, 31, 0x1EF4CCu);
    ctx->pc = 0x1EE730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE730u, 0x1EF4C4u, 0x1EF4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4CCu;
label_1ef4cc:
    // 0x1ef4cc: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x1ef4ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ef4d0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1ef4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_1ef4d4:
    // 0x1ef4d4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1ef4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1ef4d8: 0x560ffff8  bnel        $s0, $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EF4D8u;
    {
        const bool branch_taken_0x1ef4d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ef4d8) {
            ctx->pc = 0x1EF4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF4D8u;
            // 0x1ef4dc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef4bc;
        }
    }
    ctx->pc = 0x1EF4E0u;
    // 0x1ef4e0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ef4e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ef4e4:
    // 0x1ef4e4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1ef4e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ef4e8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1ef4e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef4ec: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1ef4ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef4f0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1ef4f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef4f4: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1ef4f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ef4f8: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1ef4f8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef4fc: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1ef4fcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ef500: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ef500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ef504: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF504u;
        // 0x1ef508: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF50Cu;
label_1ef50c:
    // 0x1ef50c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ef50cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef510: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1EF510u;
    {
        const bool branch_taken_0x1ef510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF510u;
        // 0x1ef514: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef510) {
            ctx->pc = 0x1EF440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef440;
        }
    }
    ctx->pc = 0x1EF518u;
label_1ef518:
    // 0x1ef518: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ef518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef51c: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EF51Cu;
    SET_GPR_U32(ctx, 31, 0x1EF524u);
    ctx->pc = 0x1EF520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF51Cu;
    // 0x1ef520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EF51Cu, 0x1EF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF524u;
label_1ef524:
    // 0x1ef524: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EF524u;
    SET_GPR_U32(ctx, 31, 0x1EF52Cu);
    ctx->pc = 0x1EF528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF524u;
    // 0x1ef528: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EF524u, 0x1EF52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF52Cu;
label_1ef52c:
    // 0x1ef52c: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x1ef52cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ef530: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF530u;
    {
        const bool branch_taken_0x1ef530 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef530) {
            ctx->pc = 0x1EF560u;
            goto label_1ef560;
        }
    }
    ctx->pc = 0x1EF538u;
    // 0x1ef538: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef53c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1ef53cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ef540: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x1ef540u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1ef544: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x1ef544u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1ef548: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF548u;
    {
        const bool branch_taken_0x1ef548 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef548) {
            ctx->pc = 0x1EF558u;
            goto label_1ef558;
        }
    }
    ctx->pc = 0x1EF550u;
    // 0x1ef550: 0xc094590  jal         func_251640
    ctx->pc = 0x1EF550u;
    SET_GPR_U32(ctx, 31, 0x1EF558u);
    ctx->pc = 0x1EF554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF550u;
    // 0x1ef554: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x1EF550u, 0x1EF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF558u;
label_1ef558:
    // 0x1ef558: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EF558u;
    SET_GPR_U32(ctx, 31, 0x1EF560u);
    ctx->pc = 0x1EF55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF558u;
    // 0x1ef55c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EF558u, 0x1EF560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF560u;
label_1ef560:
    // 0x1ef560: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x1EF560u;
    SET_GPR_U32(ctx, 31, 0x1EF568u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x1EF560u, 0x1EF568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF568u;
label_1ef568:
    // 0x1ef568: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EF568u;
    {
        const bool branch_taken_0x1ef568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF568u;
        // 0x1ef56c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef568) {
            ctx->pc = 0x1EF524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef524;
        }
    }
    ctx->pc = 0x1EF570u;
label_1ef570:
    // 0x1ef570: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1EF570u;
    SET_GPR_U32(ctx, 31, 0x1EF578u);
    ctx->pc = 0x1EF574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF570u;
    // 0x1ef574: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1EF570u, 0x1EF578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF578u;
label_1ef578:
    // 0x1ef578: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1ef578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1ef57c: 0x128f000d  beq         $s4, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1EF57Cu;
    {
        const bool branch_taken_0x1ef57c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF57Cu;
        // 0x1ef580: 0x26900020  addiu       $s0, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef57c) {
            ctx->pc = 0x1EF5B4u;
            goto label_1ef5b4;
        }
    }
    ctx->pc = 0x1EF584u;
label_1ef584:
    // 0x1ef584: 0x12f0000b  beq         $s7, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF584u;
    {
        const bool branch_taken_0x1ef584 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EF588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF584u;
        // 0x1ef588: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef584) {
            ctx->pc = 0x1EF5B4u;
            goto label_1ef5b4;
        }
    }
    ctx->pc = 0x1EF58Cu;
    // 0x1ef58c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ef58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef590: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef594: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EF594u;
    SET_GPR_U32(ctx, 31, 0x1EF59Cu);
    ctx->pc = 0x1EF598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF594u;
    // 0x1ef598: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EF594u, 0x1EF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF59Cu;
label_1ef59c:
    // 0x1ef59c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF59Cu;
    {
        const bool branch_taken_0x1ef59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef59c) {
            ctx->pc = 0x1EF584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef584;
        }
    }
    ctx->pc = 0x1EF5A4u;
label_1ef5a4:
    // 0x1ef5a4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1EF5A4u;
    {
        const bool branch_taken_0x1ef5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5A4u;
        // 0x1ef5a8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef5a4) {
            ctx->pc = 0x1EF578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef578;
        }
    }
    ctx->pc = 0x1EF5ACu;
label_1ef5ac:
    // 0x1ef5ac: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EF5ACu;
    SET_GPR_U32(ctx, 31, 0x1EF5B4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EF5ACu, 0x1EF5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5B4u;
label_1ef5b4:
    // 0x1ef5b4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EF5B4u;
    SET_GPR_U32(ctx, 31, 0x1EF5BCu);
    ctx->pc = 0x1EF5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF5B4u;
    // 0x1ef5b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EF5B4u, 0x1EF5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5BCu;
label_1ef5bc:
    // 0x1ef5bc: 0x0  nop
    ctx->pc = 0x1ef5bcu;
    // NOP
    ctx->pc = 0x1ef5c0u;
}

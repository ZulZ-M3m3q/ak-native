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

// Function: sub_001710A8
// Address: 0x1710a8 - 0x171208
void sub_001710A8_0x1710a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001710A8_0x1710a8");
#endif

    switch (ctx->pc) {
        case 0x1710a8u: goto label_1710a8;
        case 0x1710acu: goto label_1710ac;
        case 0x1710b0u: goto label_1710b0;
        case 0x1710b4u: goto label_1710b4;
        case 0x1710b8u: goto label_1710b8;
        case 0x1710bcu: goto label_1710bc;
        case 0x1710c0u: goto label_1710c0;
        case 0x1710c4u: goto label_1710c4;
        case 0x1710c8u: goto label_1710c8;
        case 0x1710ccu: goto label_1710cc;
        case 0x1710d0u: goto label_1710d0;
        case 0x1710d4u: goto label_1710d4;
        case 0x1710d8u: goto label_1710d8;
        case 0x1710dcu: goto label_1710dc;
        case 0x1710e0u: goto label_1710e0;
        case 0x1710e4u: goto label_1710e4;
        case 0x1710e8u: goto label_1710e8;
        case 0x1710ecu: goto label_1710ec;
        case 0x1710f0u: goto label_1710f0;
        case 0x1710f4u: goto label_1710f4;
        case 0x1710f8u: goto label_1710f8;
        case 0x1710fcu: goto label_1710fc;
        case 0x171100u: goto label_171100;
        case 0x171104u: goto label_171104;
        case 0x171108u: goto label_171108;
        case 0x17110cu: goto label_17110c;
        case 0x171110u: goto label_171110;
        case 0x171114u: goto label_171114;
        case 0x171118u: goto label_171118;
        case 0x17111cu: goto label_17111c;
        case 0x171120u: goto label_171120;
        case 0x171124u: goto label_171124;
        case 0x171128u: goto label_171128;
        case 0x17112cu: goto label_17112c;
        case 0x171130u: goto label_171130;
        case 0x171134u: goto label_171134;
        case 0x171138u: goto label_171138;
        case 0x17113cu: goto label_17113c;
        case 0x171140u: goto label_171140;
        case 0x171144u: goto label_171144;
        case 0x171148u: goto label_171148;
        case 0x17114cu: goto label_17114c;
        case 0x171150u: goto label_171150;
        case 0x171154u: goto label_171154;
        case 0x171158u: goto label_171158;
        case 0x17115cu: goto label_17115c;
        case 0x171160u: goto label_171160;
        case 0x171164u: goto label_171164;
        case 0x171168u: goto label_171168;
        case 0x17116cu: goto label_17116c;
        case 0x171170u: goto label_171170;
        case 0x171174u: goto label_171174;
        case 0x171178u: goto label_171178;
        case 0x17117cu: goto label_17117c;
        case 0x171180u: goto label_171180;
        case 0x171184u: goto label_171184;
        case 0x171188u: goto label_171188;
        case 0x17118cu: goto label_17118c;
        case 0x171190u: goto label_171190;
        case 0x171194u: goto label_171194;
        case 0x171198u: goto label_171198;
        case 0x17119cu: goto label_17119c;
        case 0x1711a0u: goto label_1711a0;
        case 0x1711a4u: goto label_1711a4;
        case 0x1711a8u: goto label_1711a8;
        case 0x1711acu: goto label_1711ac;
        case 0x1711b0u: goto label_1711b0;
        case 0x1711b4u: goto label_1711b4;
        case 0x1711b8u: goto label_1711b8;
        case 0x1711bcu: goto label_1711bc;
        case 0x1711c0u: goto label_1711c0;
        case 0x1711c4u: goto label_1711c4;
        case 0x1711c8u: goto label_1711c8;
        case 0x1711ccu: goto label_1711cc;
        case 0x1711d0u: goto label_1711d0;
        case 0x1711d4u: goto label_1711d4;
        case 0x1711d8u: goto label_1711d8;
        case 0x1711dcu: goto label_1711dc;
        case 0x1711e0u: goto label_1711e0;
        case 0x1711e4u: goto label_1711e4;
        case 0x1711e8u: goto label_1711e8;
        case 0x1711ecu: goto label_1711ec;
        case 0x1711f0u: goto label_1711f0;
        case 0x1711f4u: goto label_1711f4;
        case 0x1711f8u: goto label_1711f8;
        case 0x1711fcu: goto label_1711fc;
        case 0x171200u: goto label_171200;
        case 0x171204u: goto label_171204;
        default: break;
    }

    ctx->pc = 0x1710a8u;

label_1710a8:
    // 0x1710a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1710a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1710ac:
    // 0x1710ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1710acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1710b0:
    // 0x1710b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1710b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1710b4:
    // 0x1710b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1710b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1710b8:
    // 0x1710b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1710b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1710bc:
    // 0x1710bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1710bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1710c0:
    // 0x1710c0: 0x24910014  addiu       $s1, $a0, 0x14
    ctx->pc = 0x1710c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_1710c4:
    // 0x1710c4: 0xc05c14c  jal         func_170530
label_1710c8:
    if (ctx->pc == 0x1710C8u) {
        ctx->pc = 0x1710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710C4u;
        // 0x1710c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1710CCu;
        goto label_1710cc;
    }
    ctx->pc = 0x1710C4u;
    SET_GPR_U32(ctx, 31, 0x1710CCu);
    ctx->pc = 0x1710C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1710C4u;
    // 0x1710c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1710C4u, 0x1710CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1710CCu;
label_1710cc:
    // 0x1710cc: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x1710ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1710d0:
    // 0x1710d0: 0x1e29021  addu        $s2, $t7, $v0
    ctx->pc = 0x1710d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1710d4:
    // 0x1710d4: 0x1f2782b  sltu        $t7, $t7, $s2
    ctx->pc = 0x1710d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1710d8:
    // 0x1710d8: 0x51e00019  beql        $t7, $zero, . + 4 + (0x19 << 2)
label_1710dc:
    if (ctx->pc == 0x1710DCu) {
        ctx->pc = 0x1710DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710D8u;
        // 0x1710dc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1710E0u;
        goto label_1710e0;
    }
    ctx->pc = 0x1710D8u;
    {
        const bool branch_taken_0x1710d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1710d8) {
            ctx->pc = 0x1710DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1710D8u;
            // 0x1710dc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171140u;
            goto label_171140;
        }
    }
    ctx->pc = 0x1710E0u;
label_1710e0:
    // 0x1710e0: 0xc05c14c  jal         func_170530
label_1710e4:
    if (ctx->pc == 0x1710E4u) {
        ctx->pc = 0x1710E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710E0u;
        // 0x1710e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1710E8u;
        goto label_1710e8;
    }
    ctx->pc = 0x1710E0u;
    SET_GPR_U32(ctx, 31, 0x1710E8u);
    ctx->pc = 0x1710E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1710E0u;
    // 0x1710e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1710E0u, 0x1710E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1710E8u;
label_1710e8:
    // 0x1710e8: 0x2c4f0008  sltiu       $t7, $v0, 0x8
    ctx->pc = 0x1710e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1710ec:
    // 0x1710ec: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_1710f0:
    if (ctx->pc == 0x1710F0u) {
        ctx->pc = 0x1710F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710ECu;
        // 0x1710f0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1710F4u;
        goto label_1710f4;
    }
    ctx->pc = 0x1710ECu;
    {
        const bool branch_taken_0x1710ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1710F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710ECu;
        // 0x1710f0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1710ec) {
            ctx->pc = 0x17112Cu;
            goto label_17112c;
        }
    }
    ctx->pc = 0x1710F4u;
label_1710f4:
    // 0x1710f4: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x1710f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1710f8:
    // 0x1710f8: 0x25ceac10  addiu       $t6, $t6, -0x53F0
    ctx->pc = 0x1710f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945808));
label_1710fc:
    // 0x1710fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1710fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_171100:
    // 0x171100: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x171100u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_171104:
    // 0x171104: 0x1a00008  jr          $t5
label_171108:
    if (ctx->pc == 0x171108u) {
        ctx->pc = 0x17110Cu;
        goto label_17110c;
    }
    ctx->pc = 0x171104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x17110Cu: goto label_17110c;
            case 0x171154u: goto label_171154;
            case 0x171178u: goto label_171178;
            case 0x171194u: goto label_171194;
            case 0x1711A4u: goto label_1711a4;
            case 0x1711C0u: goto label_1711c0;
            case 0x1711DCu: goto label_1711dc;
            case 0x1711ECu: goto label_1711ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171104u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x17110Cu;
label_17110c:
    // 0x17110c: 0xc05c14c  jal         func_170530
label_171110:
    if (ctx->pc == 0x171110u) {
        ctx->pc = 0x171110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17110Cu;
        // 0x171110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171114u;
        goto label_171114;
    }
    ctx->pc = 0x17110Cu;
    SET_GPR_U32(ctx, 31, 0x171114u);
    ctx->pc = 0x171110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17110Cu;
    // 0x171110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x17110Cu, 0x171114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171114u;
label_171114:
    // 0x171114: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x171114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_171118:
    // 0x171118: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x171118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17111c:
    // 0x17111c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17111cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171120:
    // 0x171120: 0x8dcf003c  lw          $t7, 0x3C($t6)
    ctx->pc = 0x171120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
label_171124:
    // 0x171124: 0x1e0f809  jalr        $t7
label_171128:
    if (ctx->pc == 0x171128u) {
        ctx->pc = 0x17112Cu;
        goto label_17112c;
    }
    ctx->pc = 0x171124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17112Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171124u, 0x17112Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17112Cu;
label_17112c:
    // 0x17112c: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x17112cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_171130:
    // 0x171130: 0x1f2782b  sltu        $t7, $t7, $s2
    ctx->pc = 0x171130u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_171134:
    // 0x171134: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
label_171138:
    if (ctx->pc == 0x171138u) {
        ctx->pc = 0x17113Cu;
        goto label_17113c;
    }
    ctx->pc = 0x171134u;
    {
        const bool branch_taken_0x171134 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x171134) {
            ctx->pc = 0x1710E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1710e0;
        }
    }
    ctx->pc = 0x17113Cu;
label_17113c:
    // 0x17113c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17113cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171140:
    // 0x171140: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171140u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171144:
    // 0x171144: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x171144u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171148:
    // 0x171148: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x171148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_17114c:
    // 0x17114c: 0x3e00008  jr          $ra
label_171150:
    if (ctx->pc == 0x171150u) {
        ctx->pc = 0x171150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17114Cu;
        // 0x171150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171154u;
        goto label_171154;
    }
    ctx->pc = 0x17114Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17114Cu;
        // 0x171150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17114Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171154u;
label_171154:
    // 0x171154: 0xc05c152  jal         func_170548
label_171158:
    if (ctx->pc == 0x171158u) {
        ctx->pc = 0x171158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171154u;
        // 0x171158: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17115Cu;
        goto label_17115c;
    }
    ctx->pc = 0x171154u;
    SET_GPR_U32(ctx, 31, 0x17115Cu);
    ctx->pc = 0x171158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171154u;
    // 0x171158: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170548u, 0x171154u, 0x17115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17115Cu;
label_17115c:
    // 0x17115c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x17115cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_171160:
    // 0x171160: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171164:
    // 0x171164: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x171164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
label_171168:
    // 0x171168: 0x1e0f809  jalr        $t7
label_17116c:
    if (ctx->pc == 0x17116Cu) {
        ctx->pc = 0x17116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171168u;
        // 0x17116c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171170u;
        goto label_171170;
    }
    ctx->pc = 0x171168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171170u);
        ctx->pc = 0x17116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171168u;
        // 0x17116c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171168u, 0x171170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171170u;
label_171170:
    // 0x171170: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_171174:
    if (ctx->pc == 0x171174u) {
        ctx->pc = 0x171174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171170u;
        // 0x171174: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171178u;
        goto label_171178;
    }
    ctx->pc = 0x171170u;
    {
        const bool branch_taken_0x171170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171170u;
        // 0x171174: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171170) {
            ctx->pc = 0x171130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171130;
        }
    }
    ctx->pc = 0x171178u;
label_171178:
    // 0x171178: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x171178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_17117c:
    // 0x17117c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17117cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171180:
    // 0x171180: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x171180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_171184:
    // 0x171184: 0x1e0f809  jalr        $t7
label_171188:
    if (ctx->pc == 0x171188u) {
        ctx->pc = 0x17118Cu;
        goto label_17118c;
    }
    ctx->pc = 0x171184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17118Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171184u, 0x17118Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17118Cu;
label_17118c:
    // 0x17118c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_171190:
    if (ctx->pc == 0x171190u) {
        ctx->pc = 0x171190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17118Cu;
        // 0x171190: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171194u;
        goto label_171194;
    }
    ctx->pc = 0x17118Cu;
    {
        const bool branch_taken_0x17118c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17118Cu;
        // 0x171190: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17118c) {
            ctx->pc = 0x171130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171130;
        }
    }
    ctx->pc = 0x171194u;
label_171194:
    // 0x171194: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x171194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_171198:
    // 0x171198: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17119c:
    // 0x17119c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1711a0:
    if (ctx->pc == 0x1711A0u) {
        ctx->pc = 0x1711A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17119Cu;
        // 0x1711a0: 0x8dcf0044  lw          $t7, 0x44($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711A4u;
        goto label_1711a4;
    }
    ctx->pc = 0x17119Cu;
    {
        const bool branch_taken_0x17119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1711A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17119Cu;
        // 0x1711a0: 0x8dcf0044  lw          $t7, 0x44($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17119c) {
            ctx->pc = 0x171184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171184;
        }
    }
    ctx->pc = 0x1711A4u;
label_1711a4:
    // 0x1711a4: 0xc05c14c  jal         func_170530
label_1711a8:
    if (ctx->pc == 0x1711A8u) {
        ctx->pc = 0x1711A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711A4u;
        // 0x1711a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711ACu;
        goto label_1711ac;
    }
    ctx->pc = 0x1711A4u;
    SET_GPR_U32(ctx, 31, 0x1711ACu);
    ctx->pc = 0x1711A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711A4u;
    // 0x1711a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1711A4u, 0x1711ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711ACu;
label_1711ac:
    // 0x1711ac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1711acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1711b0:
    // 0x1711b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1711b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1711b4:
    // 0x1711b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1711b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1711b8:
    // 0x1711b8: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_1711bc:
    if (ctx->pc == 0x1711BCu) {
        ctx->pc = 0x1711BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711B8u;
        // 0x1711bc: 0x8dcf0048  lw          $t7, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711C0u;
        goto label_1711c0;
    }
    ctx->pc = 0x1711B8u;
    {
        const bool branch_taken_0x1711b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1711BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711B8u;
        // 0x1711bc: 0x8dcf0048  lw          $t7, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711b8) {
            ctx->pc = 0x171124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171124;
        }
    }
    ctx->pc = 0x1711C0u;
label_1711c0:
    // 0x1711c0: 0xc05c14c  jal         func_170530
label_1711c4:
    if (ctx->pc == 0x1711C4u) {
        ctx->pc = 0x1711C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711C0u;
        // 0x1711c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711C8u;
        goto label_1711c8;
    }
    ctx->pc = 0x1711C0u;
    SET_GPR_U32(ctx, 31, 0x1711C8u);
    ctx->pc = 0x1711C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711C0u;
    // 0x1711c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1711C0u, 0x1711C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711C8u;
label_1711c8:
    // 0x1711c8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1711c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1711cc:
    // 0x1711cc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x1711ccu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1711d0:
    // 0x1711d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1711d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1711d4:
    // 0x1711d4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_1711d8:
    if (ctx->pc == 0x1711D8u) {
        ctx->pc = 0x1711D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711D4u;
        // 0x1711d8: 0x8dcf004c  lw          $t7, 0x4C($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711DCu;
        goto label_1711dc;
    }
    ctx->pc = 0x1711D4u;
    {
        const bool branch_taken_0x1711d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1711D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711D4u;
        // 0x1711d8: 0x8dcf004c  lw          $t7, 0x4C($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711d4) {
            ctx->pc = 0x171124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171124;
        }
    }
    ctx->pc = 0x1711DCu;
label_1711dc:
    // 0x1711dc: 0xc05c15a  jal         func_170568
label_1711e0:
    if (ctx->pc == 0x1711E0u) {
        ctx->pc = 0x1711E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711DCu;
        // 0x1711e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711E4u;
        goto label_1711e4;
    }
    ctx->pc = 0x1711DCu;
    SET_GPR_U32(ctx, 31, 0x1711E4u);
    ctx->pc = 0x1711E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711DCu;
    // 0x1711e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170568u, 0x1711DCu, 0x1711E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711E4u;
label_1711e4:
    // 0x1711e4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_1711e8:
    if (ctx->pc == 0x1711E8u) {
        ctx->pc = 0x1711E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711E4u;
        // 0x1711e8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711ECu;
        goto label_1711ec;
    }
    ctx->pc = 0x1711E4u;
    {
        const bool branch_taken_0x1711e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1711E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711E4u;
        // 0x1711e8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1711e4) {
            ctx->pc = 0x171160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171160;
        }
    }
    ctx->pc = 0x1711ECu;
label_1711ec:
    // 0x1711ec: 0xc05c14c  jal         func_170530
label_1711f0:
    if (ctx->pc == 0x1711F0u) {
        ctx->pc = 0x1711F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1711ECu;
        // 0x1711f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1711F4u;
        goto label_1711f4;
    }
    ctx->pc = 0x1711ECu;
    SET_GPR_U32(ctx, 31, 0x1711F4u);
    ctx->pc = 0x1711F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1711ECu;
    // 0x1711f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1711ECu, 0x1711F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1711F4u;
label_1711f4:
    // 0x1711f4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1711f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1711f8:
    // 0x1711f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1711f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1711fc:
    // 0x1711fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1711fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171200:
    // 0x171200: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_171204:
    if (ctx->pc == 0x171204u) {
        ctx->pc = 0x171204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171200u;
        // 0x171204: 0x8dcf0054  lw          $t7, 0x54($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171208u;
        goto label_fallthrough_0x171200;
    }
    ctx->pc = 0x171200u;
    {
        const bool branch_taken_0x171200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171200u;
        // 0x171204: 0x8dcf0054  lw          $t7, 0x54($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171200) {
            ctx->pc = 0x171124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171124;
        }
    }
label_fallthrough_0x171200:
    ctx->pc = 0x171208u;
}

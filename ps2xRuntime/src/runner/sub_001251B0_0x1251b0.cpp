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

// Function: sub_001251B0
// Address: 0x1251b0 - 0x125388
void sub_001251B0_0x1251b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001251B0_0x1251b0");
#endif

    switch (ctx->pc) {
        case 0x125204u: goto label_125204;
        case 0x125210u: goto label_125210;
        case 0x12521cu: goto label_12521c;
        case 0x125244u: goto label_125244;
        case 0x125250u: goto label_125250;
        case 0x125270u: goto label_125270;
        case 0x1252a0u: goto label_1252a0;
        case 0x1252c0u: goto label_1252c0;
        case 0x1252ccu: goto label_1252cc;
        case 0x1252d8u: goto label_1252d8;
        case 0x125300u: goto label_125300;
        case 0x12530cu: goto label_12530c;
        case 0x12532cu: goto label_12532c;
        case 0x12535cu: goto label_12535c;
        default: break;
    }

    ctx->pc = 0x1251b0u;

    // 0x1251b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1251b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1251b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1251b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1251b8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1251b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1251bc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1251bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1251c0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1251c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1251c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1251c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1251c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1251c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1251cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1251ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1251d0: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x1251d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1251d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1251d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1251d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1251d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1251dc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1251dcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1251e0: 0x8c8d0100  lw          $t5, 0x100($a0)
    ctx->pc = 0x1251e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 256)));
    // 0x1251e4: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x1251e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1251e8: 0x11b5002e  beq         $t5, $s5, . + 4 + (0x2E << 2)
    ctx->pc = 0x1251E8u;
    {
        const bool branch_taken_0x1251e8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 21));
        ctx->pc = 0x1251ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1251E8u;
        // 0x1251ec: 0x25f40020  addiu       $s4, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1251e8) {
            ctx->pc = 0x1252A4u;
            goto label_1252a4;
        }
    }
    ctx->pc = 0x1251F0u;
    // 0x1251f0: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1251f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1251f4: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x1251f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x1251f8: 0x26710014  addiu       $s1, $s3, 0x14
    ctx->pc = 0x1251f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x1251fc: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1251FCu;
    SET_GPR_U32(ctx, 31, 0x125204u);
    ctx->pc = 0x125200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251FCu;
    // 0x125200: 0x26108200  addiu       $s0, $s0, -0x7E00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1251FCu, 0x125204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125204u;
label_125204:
    // 0x125204: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x125204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x125208: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x125208u;
    SET_GPR_U32(ctx, 31, 0x125210u);
    ctx->pc = 0x12520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125208u;
    // 0x12520c: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x125208u, 0x125210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125210u;
label_125210:
    // 0x125210: 0x8e640100  lw          $a0, 0x100($s3)
    ctx->pc = 0x125210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
    // 0x125214: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x125214u;
    SET_GPR_U32(ctx, 31, 0x12521Cu);
    ctx->pc = 0x125218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125214u;
    // 0x125218: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x125214u, 0x12521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12521Cu;
label_12521c:
    // 0x12521c: 0xae620108  sw          $v0, 0x108($s3)
    ctx->pc = 0x12521cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 264), GPR_U32(ctx, 2));
    // 0x125220: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x125220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125224: 0x8e67012c  lw          $a3, 0x12C($s3)
    ctx->pc = 0x125224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 300)));
    // 0x125228: 0x8e8f0048  lw          $t7, 0x48($s4)
    ctx->pc = 0x125228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x12522c: 0x729c0  sll         $a1, $a3, 7
    ctx->pc = 0x12522cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x125230: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x125230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x125234: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x125234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x125238: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x125238u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x12523c: 0xc065a58  jal         func_196960
    ctx->pc = 0x12523Cu;
    SET_GPR_U32(ctx, 31, 0x125244u);
    ctx->pc = 0x125240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12523Cu;
    // 0x125240: 0x24a5000e  addiu       $a1, $a1, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x12523Cu, 0x125244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125244u;
label_125244:
    // 0x125244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x125244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125248: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x125248u;
    SET_GPR_U32(ctx, 31, 0x125250u);
    ctx->pc = 0x12524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125248u;
    // 0x12524c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x125248u, 0x125250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125250u;
label_125250:
    // 0x125250: 0x8e4e014c  lw          $t6, 0x14C($s2)
    ctx->pc = 0x125250u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x125254: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x125254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x125258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x125258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12525c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12525cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125260: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x125260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x125264: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x125264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x125268: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x125268u;
    SET_GPR_U32(ctx, 31, 0x125270u);
    ctx->pc = 0x12526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125268u;
    // 0x12526c: 0xae6f0134  sw          $t7, 0x134($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 308), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x125268u, 0x125270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125270u;
label_125270:
    // 0x125270: 0x8e6f012c  lw          $t7, 0x12C($s3)
    ctx->pc = 0x125270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 300)));
    // 0x125274: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x125274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x125278: 0x8e8e0048  lw          $t6, 0x48($s4)
    ctx->pc = 0x125278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x12527c: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x12527cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x125280: 0x8e4d014c  lw          $t5, 0x14C($s2)
    ctx->pc = 0x125280u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x125284: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x125284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x125288: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x125288u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x12528c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x12528cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x125290: 0x25ef000e  addiu       $t7, $t7, 0xE
    ctx->pc = 0x125290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14));
    // 0x125294: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x125294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x125298: 0xc04340e  jal         func_10D038
    ctx->pc = 0x125298u;
    SET_GPR_U32(ctx, 31, 0x1252A0u);
    ctx->pc = 0x12529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125298u;
    // 0x12529c: 0x8e640100  lw          $a0, 0x100($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x125298u, 0x1252A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1252A0u;
label_1252a0:
    // 0x1252a0: 0xae750100  sw          $s5, 0x100($s3)
    ctx->pc = 0x1252a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 256), GPR_U32(ctx, 21));
label_1252a4:
    // 0x1252a4: 0x8e6f0104  lw          $t7, 0x104($s3)
    ctx->pc = 0x1252a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
    // 0x1252a8: 0x11f5002d  beq         $t7, $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x1252A8u;
    {
        const bool branch_taken_0x1252a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 21));
        ctx->pc = 0x1252ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1252A8u;
        // 0x1252ac: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1252a8) {
            ctx->pc = 0x125360u;
            goto label_125360;
        }
    }
    ctx->pc = 0x1252B0u;
    // 0x1252b0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1252b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1252b4: 0x26710014  addiu       $s1, $s3, 0x14
    ctx->pc = 0x1252b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x1252b8: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1252B8u;
    SET_GPR_U32(ctx, 31, 0x1252C0u);
    ctx->pc = 0x1252BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1252B8u;
    // 0x1252bc: 0x261081f0  addiu       $s0, $s0, -0x7E10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1252B8u, 0x1252C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1252C0u;
label_1252c0:
    // 0x1252c0: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x1252c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1252c4: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x1252C4u;
    SET_GPR_U32(ctx, 31, 0x1252CCu);
    ctx->pc = 0x1252C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1252C4u;
    // 0x1252c8: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x1252C4u, 0x1252CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1252CCu;
label_1252cc:
    // 0x1252cc: 0x8e640104  lw          $a0, 0x104($s3)
    ctx->pc = 0x1252ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
    // 0x1252d0: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x1252D0u;
    SET_GPR_U32(ctx, 31, 0x1252D8u);
    ctx->pc = 0x1252D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1252D0u;
    // 0x1252d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x1252D0u, 0x1252D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1252D8u;
label_1252d8:
    // 0x1252d8: 0xae62010c  sw          $v0, 0x10C($s3)
    ctx->pc = 0x1252d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 268), GPR_U32(ctx, 2));
    // 0x1252dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1252dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1252e0: 0x8e67012c  lw          $a3, 0x12C($s3)
    ctx->pc = 0x1252e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 300)));
    // 0x1252e4: 0x8e8f0048  lw          $t7, 0x48($s4)
    ctx->pc = 0x1252e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x1252e8: 0x729c0  sll         $a1, $a3, 7
    ctx->pc = 0x1252e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x1252ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1252ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1252f0: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1252f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1252f4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1252f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1252f8: 0xc065a58  jal         func_196960
    ctx->pc = 0x1252F8u;
    SET_GPR_U32(ctx, 31, 0x125300u);
    ctx->pc = 0x1252FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1252F8u;
    // 0x1252fc: 0x24a5000f  addiu       $a1, $a1, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x1252F8u, 0x125300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125300u;
label_125300:
    // 0x125300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x125300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125304: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x125304u;
    SET_GPR_U32(ctx, 31, 0x12530Cu);
    ctx->pc = 0x125308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125304u;
    // 0x125308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x125304u, 0x12530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12530Cu;
label_12530c:
    // 0x12530c: 0x8e4e014c  lw          $t6, 0x14C($s2)
    ctx->pc = 0x12530cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x125310: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x125310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x125314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x125314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125318: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x125318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12531c: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x12531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x125320: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x125320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x125324: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x125324u;
    SET_GPR_U32(ctx, 31, 0x12532Cu);
    ctx->pc = 0x125328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125324u;
    // 0x125328: 0xae6f0138  sw          $t7, 0x138($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 312), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x125324u, 0x12532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12532Cu;
label_12532c:
    // 0x12532c: 0x8e6f012c  lw          $t7, 0x12C($s3)
    ctx->pc = 0x12532cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 300)));
    // 0x125330: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x125330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x125334: 0x8e8e0048  lw          $t6, 0x48($s4)
    ctx->pc = 0x125334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x125338: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x125338u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x12533c: 0x8e4d014c  lw          $t5, 0x14C($s2)
    ctx->pc = 0x12533cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x125340: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x125340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x125344: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x125344u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x125348: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x125348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x12534c: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x12534cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x125350: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x125350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x125354: 0xc04340e  jal         func_10D038
    ctx->pc = 0x125354u;
    SET_GPR_U32(ctx, 31, 0x12535Cu);
    ctx->pc = 0x125358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125354u;
    // 0x125358: 0x8e640104  lw          $a0, 0x104($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x125354u, 0x12535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12535Cu;
label_12535c:
    // 0x12535c: 0xae750104  sw          $s5, 0x104($s3)
    ctx->pc = 0x12535cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 260), GPR_U32(ctx, 21));
label_125360:
    // 0x125360: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125364: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125364u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125368: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x125368u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12536c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12536cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x125370: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x125370u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125374: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x125374u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x125378: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x125378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12537c: 0x3e00008  jr          $ra
    ctx->pc = 0x12537Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12537Cu;
        // 0x125380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12537Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125384u;
    // 0x125384: 0x0  nop
    ctx->pc = 0x125384u;
    // NOP
    ctx->pc = 0x125388u;
}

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

// Function: sub_00214688
// Address: 0x214688 - 0x214818
void sub_00214688_0x214688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214688_0x214688");
#endif

    switch (ctx->pc) {
        case 0x2146d0u: goto label_2146d0;
        case 0x2146f4u: goto label_2146f4;
        case 0x214738u: goto label_214738;
        case 0x21476cu: goto label_21476c;
        case 0x2147a4u: goto label_2147a4;
        case 0x2147c8u: goto label_2147c8;
        case 0x2147d8u: goto label_2147d8;
        case 0x214800u: goto label_214800;
        default: break;
    }

    ctx->pc = 0x214688u;

    // 0x214688: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21468c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x21468cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x214690: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x214690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x214694: 0x24425528  addiu       $v0, $v0, 0x5528
    ctx->pc = 0x214694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x214698: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x214698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x21469c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x21469cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2146a0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2146a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2146a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2146a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2146a8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2146a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x345544u));
    // 0x2146ac: 0x4610054  bgez        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x2146ACu;
    {
        const bool branch_taken_0x2146ac = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2146B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146ACu;
        // 0x2146b0: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2146ac) {
            ctx->pc = 0x214800u;
            goto label_214800;
        }
    }
    ctx->pc = 0x2146B4u;
    // 0x2146b4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2146b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2146b8: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x2146b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x2146bc: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x2146bcu;
    SET_GPR_S32(ctx, 18, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x2146c0: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2146C0u;
    {
        const bool branch_taken_0x2146c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2146c0) {
            ctx->pc = 0x2146C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2146C0u;
            // 0x2146c4: 0xdcc20020  ld          $v0, 0x20($a2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2146F4u;
            goto label_2146f4;
        }
    }
    ctx->pc = 0x2146C8u;
    // 0x2146c8: 0xc0850ca  jal         func_214328
    ctx->pc = 0x2146C8u;
    SET_GPR_U32(ctx, 31, 0x2146D0u);
    ctx->pc = 0x2146CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2146C8u;
    // 0x2146cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214328u, 0x2146C8u, 0x2146D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2146D0u;
label_2146d0:
    // 0x2146d0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2146d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2146d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2146d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2146d8: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x2146d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x2146dc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2146dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2146e0: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x2146e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x2146e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2146e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2146e8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2146e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2146ec: 0x80850c6  j           func_214318
    ctx->pc = 0x2146ECu;
    ctx->pc = 0x2146F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2146ECu;
    // 0x2146f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    sub_00214318_0x214318(rdram, ctx, runtime); return;
    ctx->pc = 0x2146F4u;
label_2146f4:
    // 0x2146f4: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x2146f4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2146f8: 0xdcc40018  ld          $a0, 0x18($a2)
    ctx->pc = 0x2146f8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x2146fc: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x2146fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x214700: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x214700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x214704: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x214704u;
    {
        const bool branch_taken_0x214704 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x214708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214704u;
        // 0x214708: 0x44802f  dsubu       $s0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214704) {
            ctx->pc = 0x21476Cu;
            goto label_21476c;
        }
    }
    ctx->pc = 0x21470Cu;
    // 0x21470c: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x21470cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x214710: 0x66037333  daddiu      $v1, $s0, 0x7333
    ctx->pc = 0x214710u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)29491);
    // 0x214714: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x214714u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x214718: 0xdcc50018  ld          $a1, 0x18($a2)
    ctx->pc = 0x214718u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x21471c: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x21471cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x214720: 0x45102f  dsubu       $v0, $v0, $a1
    ctx->pc = 0x214720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 5));
    // 0x214724: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x214724u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x214728: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x214728u;
    {
        const bool branch_taken_0x214728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214728u;
        // 0x21472c: 0x32510003  andi        $s1, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214728) {
            ctx->pc = 0x21476Cu;
            goto label_21476c;
        }
    }
    ctx->pc = 0x214730u;
    // 0x214730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x214730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214734: 0x0  nop
    ctx->pc = 0x214734u;
    // NOP
label_214738:
    // 0x214738: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x214738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21473c: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x21473Cu;
    {
        const bool branch_taken_0x21473c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x214740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21473Cu;
        // 0x214740: 0x66037333  daddiu      $v1, $s0, 0x7333 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)29491);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21473c) {
            ctx->pc = 0x214770u;
            goto label_214770;
        }
    }
    ctx->pc = 0x214744u;
    // 0x214744: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x214744u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x214748: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x214748u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x21474c: 0xdcc50018  ld          $a1, 0x18($a2)
    ctx->pc = 0x21474cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x214750: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x214750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x214754: 0x45102f  dsubu       $v0, $v0, $a1
    ctx->pc = 0x214754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 5));
    // 0x214758: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x214758u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21475c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x21475Cu;
    {
        const bool branch_taken_0x21475c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21475c) {
            ctx->pc = 0x214760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21475Cu;
            // 0x214760: 0x207102f  dsubu       $v0, $s0, $a3 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) - GPR_U64(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214774u;
            goto label_214774;
        }
    }
    ctx->pc = 0x214764u;
    // 0x214764: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x214764u;
    {
        const bool branch_taken_0x214764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214764u;
        // 0x214768: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214764) {
            ctx->pc = 0x214738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214738;
        }
    }
    ctx->pc = 0x21476Cu;
label_21476c:
    // 0x21476c: 0x32510003  andi        $s1, $s2, 0x3
    ctx->pc = 0x21476cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
label_214770:
    // 0x214770: 0x207102f  dsubu       $v0, $s0, $a3
    ctx->pc = 0x214770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) - GPR_U64(ctx, 7));
label_214774:
    // 0x214774: 0x28427333  slti        $v0, $v0, 0x7333
    ctx->pc = 0x214774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)29491) ? 1 : 0);
    // 0x214778: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x214778u;
    {
        const bool branch_taken_0x214778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214778u;
        // 0x21477c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214778) {
            ctx->pc = 0x2147C8u;
            goto label_2147c8;
        }
    }
    ctx->pc = 0x214780u;
    // 0x214780: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x214780u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x214784: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x214784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x214788: 0x24047333  addiu       $a0, $zero, 0x7333
    ctx->pc = 0x214788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29491));
    // 0x21478c: 0xa42016  dsrlv       $a0, $a0, $a1
    ctx->pc = 0x21478cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 5) & 0x3F));
    // 0x214790: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x214790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x214794: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x214794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x214798: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x214798u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x21479c: 0xc0850ca  jal         func_214328
    ctx->pc = 0x21479Cu;
    SET_GPR_U32(ctx, 31, 0x2147A4u);
    ctx->pc = 0x2147A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21479Cu;
    // 0x2147a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214328u, 0x21479Cu, 0x2147A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2147A4u;
label_2147a4:
    // 0x2147a4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2147a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2147a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2147a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2147ac: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x2147acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x2147b0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2147b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2147b4: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x2147b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x2147b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2147b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2147bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2147bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2147c0: 0x80850c6  j           func_214318
    ctx->pc = 0x2147C0u;
    ctx->pc = 0x2147C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2147C0u;
    // 0x2147c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    sub_00214318_0x214318(rdram, ctx, runtime); return;
    ctx->pc = 0x2147C8u;
label_2147c8:
    // 0x2147c8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2147c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2147cc: 0x3484f7ff  ori         $a0, $a0, 0xF7FF
    ctx->pc = 0x2147ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)63487);
    // 0x2147d0: 0xc0850c6  jal         func_214318
    ctx->pc = 0x2147D0u;
    SET_GPR_U32(ctx, 31, 0x2147D8u);
    ctx->pc = 0x2147D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2147D0u;
    // 0x2147d4: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x2147D0u, 0x2147D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2147D8u;
label_2147d8:
    // 0x2147d8: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x2147d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2147dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2147dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2147e0: 0x902016  dsrlv       $a0, $s0, $a0
    ctx->pc = 0x2147e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x2147e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2147e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2147e8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2147e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2147ec: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x2147ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2147f0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x2147f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x2147f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2147f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2147f8: 0x80850ca  j           func_214328
    ctx->pc = 0x2147F8u;
    ctx->pc = 0x2147FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2147F8u;
    // 0x2147fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214328u;
    sub_00214328_0x214328(rdram, ctx, runtime); return;
    ctx->pc = 0x214800u;
label_214800:
    // 0x214800: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x214800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214804: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x214804u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214808: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214808u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21480c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21480cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214810: 0x3e00008  jr          $ra
    ctx->pc = 0x214810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214810u;
        // 0x214814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214818u;
}

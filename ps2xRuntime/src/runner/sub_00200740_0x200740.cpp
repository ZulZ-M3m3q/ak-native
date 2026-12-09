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

// Function: sub_00200740
// Address: 0x200740 - 0x200820
void sub_00200740_0x200740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200740_0x200740");
#endif

    switch (ctx->pc) {
        case 0x200740u: goto label_200740;
        case 0x200744u: goto label_200744;
        case 0x200748u: goto label_200748;
        case 0x20074cu: goto label_20074c;
        case 0x200750u: goto label_200750;
        case 0x200754u: goto label_200754;
        case 0x200758u: goto label_200758;
        case 0x20075cu: goto label_20075c;
        case 0x200760u: goto label_200760;
        case 0x200764u: goto label_200764;
        case 0x200768u: goto label_200768;
        case 0x20076cu: goto label_20076c;
        case 0x200770u: goto label_200770;
        case 0x200774u: goto label_200774;
        case 0x200778u: goto label_200778;
        case 0x20077cu: goto label_20077c;
        case 0x200780u: goto label_200780;
        case 0x200784u: goto label_200784;
        case 0x200788u: goto label_200788;
        case 0x20078cu: goto label_20078c;
        case 0x200790u: goto label_200790;
        case 0x200794u: goto label_200794;
        case 0x200798u: goto label_200798;
        case 0x20079cu: goto label_20079c;
        case 0x2007a0u: goto label_2007a0;
        case 0x2007a4u: goto label_2007a4;
        case 0x2007a8u: goto label_2007a8;
        case 0x2007acu: goto label_2007ac;
        case 0x2007b0u: goto label_2007b0;
        case 0x2007b4u: goto label_2007b4;
        case 0x2007b8u: goto label_2007b8;
        case 0x2007bcu: goto label_2007bc;
        case 0x2007c0u: goto label_2007c0;
        case 0x2007c4u: goto label_2007c4;
        case 0x2007c8u: goto label_2007c8;
        case 0x2007ccu: goto label_2007cc;
        case 0x2007d0u: goto label_2007d0;
        case 0x2007d4u: goto label_2007d4;
        case 0x2007d8u: goto label_2007d8;
        case 0x2007dcu: goto label_2007dc;
        case 0x2007e0u: goto label_2007e0;
        case 0x2007e4u: goto label_2007e4;
        case 0x2007e8u: goto label_2007e8;
        case 0x2007ecu: goto label_2007ec;
        case 0x2007f0u: goto label_2007f0;
        case 0x2007f4u: goto label_2007f4;
        case 0x2007f8u: goto label_2007f8;
        case 0x2007fcu: goto label_2007fc;
        case 0x200800u: goto label_200800;
        case 0x200804u: goto label_200804;
        case 0x200808u: goto label_200808;
        case 0x20080cu: goto label_20080c;
        case 0x200810u: goto label_200810;
        case 0x200814u: goto label_200814;
        case 0x200818u: goto label_200818;
        case 0x20081cu: goto label_20081c;
        default: break;
    }

    ctx->pc = 0x200740u;

label_200740:
    // 0x200740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_200744:
    // 0x200744: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200748:
    // 0x200748: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_20074c:
    // 0x20074c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20074cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_200750:
    // 0x200750: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x200750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_200754:
    // 0x200754: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x200754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_200758:
    // 0x200758: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x200758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_20075c:
    // 0x20075c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_200760:
    if (ctx->pc == 0x200760u) {
        ctx->pc = 0x200760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20075Cu;
        // 0x200760: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200764u;
        goto label_200764;
    }
    ctx->pc = 0x20075Cu;
    {
        const bool branch_taken_0x20075c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20075Cu;
        // 0x200760: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20075c) {
            ctx->pc = 0x20076Cu;
            goto label_20076c;
        }
    }
    ctx->pc = 0x200764u;
label_200764:
    // 0x200764: 0xc0801d0  jal         func_200740
label_200768:
    if (ctx->pc == 0x200768u) {
        ctx->pc = 0x20076Cu;
        goto label_20076c;
    }
    ctx->pc = 0x200764u;
    SET_GPR_U32(ctx, 31, 0x20076Cu);
    ctx->pc = 0x200740u;
    goto label_200740;
    ctx->pc = 0x20076Cu;
label_20076c:
    // 0x20076c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20076cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_200770:
    // 0x200770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x200770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_200774:
    // 0x200774: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_200778:
    // 0x200778: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200778u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_20077c:
    // 0x20077c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20077cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200780:
    // 0x200780: 0x807f7b2  j           func_1FDEC8
label_200784:
    if (ctx->pc == 0x200784u) {
        ctx->pc = 0x200784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200780u;
        // 0x200784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200788u;
        goto label_200788;
    }
    ctx->pc = 0x200780u;
    ctx->pc = 0x200784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200780u;
    // 0x200784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    sub_001FDEC8_0x1fdec8(rdram, ctx, runtime); return;
    ctx->pc = 0x200788u;
label_200788:
    // 0x200788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_20078c:
    // 0x20078c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x20078cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_200790:
    // 0x200790: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_200794:
    // 0x200794: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200798:
    // 0x200798: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x200798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_20079c:
    // 0x20079c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x20079cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_2007a0:
    // 0x2007a0: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x2007a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
label_2007a4:
    // 0x2007a4: 0x108e0026  beq         $a0, $t6, . + 4 + (0x26 << 2)
label_2007a8:
    if (ctx->pc == 0x2007A8u) {
        ctx->pc = 0x2007A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007A4u;
        // 0x2007a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007ACu;
        goto label_2007ac;
    }
    ctx->pc = 0x2007A4u;
    {
        const bool branch_taken_0x2007a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x2007A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007A4u;
        // 0x2007a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2007a4) {
            ctx->pc = 0x200840u;
            return;
        }
    }
    ctx->pc = 0x2007ACu;
label_2007ac:
    // 0x2007ac: 0x8c8e004c  lw          $t6, 0x4C($a0)
    ctx->pc = 0x2007acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_2007b0:
    // 0x2007b0: 0x15c00029  bnez        $t6, . + 4 + (0x29 << 2)
label_2007b4:
    if (ctx->pc == 0x2007B4u) {
        ctx->pc = 0x2007B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007B0u;
        // 0x2007b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007B8u;
        goto label_2007b8;
    }
    ctx->pc = 0x2007B0u;
    {
        const bool branch_taken_0x2007b0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2007B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007B0u;
        // 0x2007b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2007b0) {
            ctx->pc = 0x200858u;
            return;
        }
    }
    ctx->pc = 0x2007B8u;
label_2007b8:
    // 0x2007b8: 0x8e250148  lw          $a1, 0x148($s1)
    ctx->pc = 0x2007b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
label_2007bc:
    // 0x2007bc: 0x50a0000c  beql        $a1, $zero, . + 4 + (0xC << 2)
label_2007c0:
    if (ctx->pc == 0x2007C0u) {
        ctx->pc = 0x2007C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007BCu;
        // 0x2007c0: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007C4u;
        goto label_2007c4;
    }
    ctx->pc = 0x2007BCu;
    {
        const bool branch_taken_0x2007bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2007bc) {
            ctx->pc = 0x2007C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2007BCu;
            // 0x2007c0: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2007F0u;
            goto label_2007f0;
        }
    }
    ctx->pc = 0x2007C4u;
label_2007c4:
    // 0x2007c4: 0x2632014c  addiu       $s2, $s1, 0x14C
    ctx->pc = 0x2007c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
label_2007c8:
    // 0x2007c8: 0x50b20009  beql        $a1, $s2, . + 4 + (0x9 << 2)
label_2007cc:
    if (ctx->pc == 0x2007CCu) {
        ctx->pc = 0x2007CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007C8u;
        // 0x2007cc: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007D0u;
        goto label_2007d0;
    }
    ctx->pc = 0x2007C8u;
    {
        const bool branch_taken_0x2007c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        if (branch_taken_0x2007c8) {
            ctx->pc = 0x2007CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2007C8u;
            // 0x2007cc: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2007F0u;
            goto label_2007f0;
        }
    }
    ctx->pc = 0x2007D0u;
label_2007d0:
    // 0x2007d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2007d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2007d4:
    // 0x2007d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2007d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2007d8:
    // 0x2007d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2007d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2007dc:
    // 0x2007dc: 0xc07f7b2  jal         func_1FDEC8
label_2007e0:
    if (ctx->pc == 0x2007E0u) {
        ctx->pc = 0x2007E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007DCu;
        // 0x2007e0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007E4u;
        goto label_2007e4;
    }
    ctx->pc = 0x2007DCu;
    SET_GPR_U32(ctx, 31, 0x2007E4u);
    ctx->pc = 0x2007E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2007DCu;
    // 0x2007e0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x2007DCu, 0x2007E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2007E4u;
label_2007e4:
    // 0x2007e4: 0x1612fffc  bne         $s0, $s2, . + 4 + (-0x4 << 2)
label_2007e8:
    if (ctx->pc == 0x2007E8u) {
        ctx->pc = 0x2007E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007E4u;
        // 0x2007e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007ECu;
        goto label_2007ec;
    }
    ctx->pc = 0x2007E4u;
    {
        const bool branch_taken_0x2007e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x2007E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007E4u;
        // 0x2007e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2007e4) {
            ctx->pc = 0x2007D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2007d8;
        }
    }
    ctx->pc = 0x2007ECu;
label_2007ec:
    // 0x2007ec: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x2007ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2007f0:
    // 0x2007f0: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
label_2007f4:
    if (ctx->pc == 0x2007F4u) {
        ctx->pc = 0x2007F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007F0u;
        // 0x2007f4: 0x8e2f0038  lw          $t7, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007F8u;
        goto label_2007f8;
    }
    ctx->pc = 0x2007F0u;
    {
        const bool branch_taken_0x2007f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2007f0) {
            ctx->pc = 0x2007F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2007F0u;
            // 0x2007f4: 0x8e2f0038  lw          $t7, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200804u;
            goto label_200804;
        }
    }
    ctx->pc = 0x2007F8u;
label_2007f8:
    // 0x2007f8: 0xc07f7b2  jal         func_1FDEC8
label_2007fc:
    if (ctx->pc == 0x2007FCu) {
        ctx->pc = 0x2007FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007F8u;
        // 0x2007fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200800u;
        goto label_200800;
    }
    ctx->pc = 0x2007F8u;
    SET_GPR_U32(ctx, 31, 0x200800u);
    ctx->pc = 0x2007FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2007F8u;
    // 0x2007fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x2007F8u, 0x200800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200800u;
label_200800:
    // 0x200800: 0x8e2f0038  lw          $t7, 0x38($s1)
    ctx->pc = 0x200800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_200804:
    // 0x200804: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_200808:
    if (ctx->pc == 0x200808u) {
        ctx->pc = 0x200808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200804u;
        // 0x200808: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20080Cu;
        goto label_20080c;
    }
    ctx->pc = 0x200804u;
    {
        const bool branch_taken_0x200804 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200804u;
        // 0x200808: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200804) {
            ctx->pc = 0x200844u;
            return;
        }
    }
    ctx->pc = 0x20080Cu;
label_20080c:
    // 0x20080c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x20080cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_200810:
    // 0x200810: 0x1e0f809  jalr        $t7
label_200814:
    if (ctx->pc == 0x200814u) {
        ctx->pc = 0x200814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200810u;
        // 0x200814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200818u;
        goto label_200818;
    }
    ctx->pc = 0x200810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x200818u);
        ctx->pc = 0x200814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200810u;
        // 0x200814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200810u, 0x200818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200818u;
label_200818:
    // 0x200818: 0x8e2501d8  lw          $a1, 0x1D8($s1)
    ctx->pc = 0x200818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
label_20081c:
    // 0x20081c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20081Cu;
    {
        const bool branch_taken_0x20081c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x200820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20081Cu;
        // 0x200820: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20081c) {
            ctx->pc = 0x200844u;
            return;
        }
    }
    ctx->pc = 0x200824u;
}

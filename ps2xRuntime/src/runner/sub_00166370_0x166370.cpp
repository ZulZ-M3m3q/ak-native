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

// Function: sub_00166370
// Address: 0x166370 - 0x166b08
void sub_00166370_0x166370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166370_0x166370");
#endif

    switch (ctx->pc) {
        case 0x16639cu: goto label_16639c;
        case 0x1663a0u: goto label_1663a0;
        case 0x1663bcu: goto label_1663bc;
        case 0x1663e4u: goto label_1663e4;
        case 0x1663fcu: goto label_1663fc;
        case 0x166404u: goto label_166404;
        case 0x16640cu: goto label_16640c;
        case 0x16642cu: goto label_16642c;
        case 0x166458u: goto label_166458;
        case 0x1664d0u: goto label_1664d0;
        case 0x1664d8u: goto label_1664d8;
        case 0x1664e0u: goto label_1664e0;
        case 0x166508u: goto label_166508;
        case 0x166510u: goto label_166510;
        case 0x166560u: goto label_166560;
        case 0x166580u: goto label_166580;
        case 0x166588u: goto label_166588;
        case 0x1665a8u: goto label_1665a8;
        case 0x1665ccu: goto label_1665cc;
        case 0x1665e4u: goto label_1665e4;
        case 0x166614u: goto label_166614;
        case 0x166624u: goto label_166624;
        case 0x166654u: goto label_166654;
        case 0x166678u: goto label_166678;
        case 0x166688u: goto label_166688;
        case 0x1666a4u: goto label_1666a4;
        case 0x1666d8u: goto label_1666d8;
        case 0x1666f4u: goto label_1666f4;
        case 0x1666f8u: goto label_1666f8;
        case 0x166708u: goto label_166708;
        case 0x166718u: goto label_166718;
        case 0x16673cu: goto label_16673c;
        case 0x166798u: goto label_166798;
        case 0x1667e0u: goto label_1667e0;
        case 0x1667ecu: goto label_1667ec;
        case 0x1667f4u: goto label_1667f4;
        case 0x166824u: goto label_166824;
        case 0x166858u: goto label_166858;
        case 0x166884u: goto label_166884;
        case 0x16688cu: goto label_16688c;
        case 0x1668a8u: goto label_1668a8;
        case 0x1668c8u: goto label_1668c8;
        case 0x1668e8u: goto label_1668e8;
        case 0x1668f4u: goto label_1668f4;
        case 0x166914u: goto label_166914;
        case 0x166928u: goto label_166928;
        case 0x16693cu: goto label_16693c;
        case 0x166950u: goto label_166950;
        case 0x166964u: goto label_166964;
        case 0x166978u: goto label_166978;
        case 0x16698cu: goto label_16698c;
        case 0x1669a0u: goto label_1669a0;
        case 0x1669b4u: goto label_1669b4;
        case 0x1669c8u: goto label_1669c8;
        case 0x166a04u: goto label_166a04;
        case 0x166a18u: goto label_166a18;
        case 0x166a28u: goto label_166a28;
        case 0x166a38u: goto label_166a38;
        case 0x166a48u: goto label_166a48;
        case 0x166a58u: goto label_166a58;
        case 0x166a68u: goto label_166a68;
        case 0x166a8cu: goto label_166a8c;
        case 0x166a94u: goto label_166a94;
        case 0x166a98u: goto label_166a98;
        case 0x166aa4u: goto label_166aa4;
        case 0x166ab4u: goto label_166ab4;
        case 0x166ac4u: goto label_166ac4;
        case 0x166ad4u: goto label_166ad4;
        case 0x166af0u: goto label_166af0;
        default: break;
    }

    ctx->pc = 0x166370u;

label_166370:
    // 0x166370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x166370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x166374: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x166378: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16637c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16637cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x166380: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x166380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x166384: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x166384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x166388: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x166388u;
    {
        const bool branch_taken_0x166388 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166388u;
        // 0x16638c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166388) {
            ctx->pc = 0x1663BCu;
            goto label_1663bc;
        }
    }
    ctx->pc = 0x166390u;
    // 0x166390: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166394: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166394u;
    SET_GPR_U32(ctx, 31, 0x16639Cu);
    ctx->pc = 0x166398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166394u;
    // 0x166398: 0x2484a458  addiu       $a0, $a0, -0x5BA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166394u, 0x16639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16639Cu;
label_16639c:
    // 0x16639c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16639cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1663a0:
    // 0x1663a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1663a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1663a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1663a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1663a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1663a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1663ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1663acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1663b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1663b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1663b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1663B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1663B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663B4u;
        // 0x1663b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1663B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1663BCu;
label_1663bc:
    // 0x1663bc: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x1663bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1663c0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1663c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1663c4: 0x11cf0011  beq         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1663C4u;
    {
        const bool branch_taken_0x1663c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1663C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663C4u;
        // 0x1663c8: 0x24920010  addiu       $s2, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1663c4) {
            ctx->pc = 0x16640Cu;
            goto label_16640c;
        }
    }
    ctx->pc = 0x1663CCu;
    // 0x1663cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1663ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1663d0: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1663D0u;
    {
        const bool branch_taken_0x1663d0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1663D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663D0u;
        // 0x1663d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1663d0) {
            ctx->pc = 0x1663E8u;
            goto label_1663e8;
        }
    }
    ctx->pc = 0x1663D8u;
    // 0x1663d8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1663d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1663dc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1663DCu;
    SET_GPR_U32(ctx, 31, 0x1663E4u);
    ctx->pc = 0x1663E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1663DCu;
    // 0x1663e0: 0x2484a480  addiu       $a0, $a0, -0x5B80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1663DCu, 0x1663E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1663E4u;
label_1663e4:
    // 0x1663e4: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x1663e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1663e8:
    // 0x1663e8: 0x55c0ffed  bnel        $t6, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1663E8u;
    {
        const bool branch_taken_0x1663e8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1663e8) {
            ctx->pc = 0x1663ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1663E8u;
            // 0x1663ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1663A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1663a0;
        }
    }
    ctx->pc = 0x1663F0u;
    // 0x1663f0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1663f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1663f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1663f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1663f8: 0x2484a4b0  addiu       $a0, $a0, -0x5B50
    ctx->pc = 0x1663f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943920));
label_1663fc:
    // 0x1663fc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1663FCu;
    SET_GPR_U32(ctx, 31, 0x166404u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1663FCu, 0x166404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166404u;
label_166404:
    // 0x166404: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x166404u;
    {
        const bool branch_taken_0x166404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166404u;
        // 0x166408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166404) {
            ctx->pc = 0x1663A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1663a0;
        }
    }
    ctx->pc = 0x16640Cu;
label_16640c:
    // 0x16640c: 0x8f8c9388  lw          $t4, -0x6C78($gp)
    ctx->pc = 0x16640cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166410: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x166410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x166414: 0x55e40005  bnel        $t7, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x166414u;
    {
        const bool branch_taken_0x166414 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x166414) {
            ctx->pc = 0x166418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166414u;
            // 0x166418: 0x8c890004  lw          $t1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16642Cu;
            goto label_16642c;
        }
    }
    ctx->pc = 0x16641Cu;
    // 0x16641c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16641cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166420: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x166420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166424: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x166424u;
    {
        const bool branch_taken_0x166424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166424u;
        // 0x166428: 0x2484a4e0  addiu       $a0, $a0, -0x5B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166424) {
            ctx->pc = 0x1663FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1663fc;
        }
    }
    ctx->pc = 0x16642Cu;
label_16642c:
    // 0x16642c: 0x8d8f0020  lw          $t7, 0x20($t4)
    ctx->pc = 0x16642cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x166430: 0x8c900054  lw          $s0, 0x54($a0)
    ctx->pc = 0x166430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x166434: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x166434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x166438: 0xad8f0020  sw          $t7, 0x20($t4)
    ctx->pc = 0x166438u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 15));
    // 0x16643c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16643cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x166440: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x166440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166444: 0x11cf000d  beq         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x166444u;
    {
        const bool branch_taken_0x166444 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x166448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166444u;
        // 0x166448: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166444) {
            ctx->pc = 0x16647Cu;
            goto label_16647c;
        }
    }
    ctx->pc = 0x16644Cu;
    // 0x16644c: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x16644cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166450: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x166450u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166454: 0x8dce0054  lw          $t6, 0x54($t6)
    ctx->pc = 0x166454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
label_166458:
    // 0x166458: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x166458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x16645c: 0x0  nop
    ctx->pc = 0x16645cu;
    // NOP
    // 0x166460: 0x0  nop
    ctx->pc = 0x166460u;
    // NOP
    // 0x166464: 0x0  nop
    ctx->pc = 0x166464u;
    // NOP
    // 0x166468: 0x0  nop
    ctx->pc = 0x166468u;
    // NOP
    // 0x16646c: 0x55edfffa  bnel        $t7, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16646Cu;
    {
        const bool branch_taken_0x16646c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x16646c) {
            ctx->pc = 0x166470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16646Cu;
            // 0x166470: 0x8dce0054  lw          $t6, 0x54($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166458;
        }
    }
    ctx->pc = 0x166474u;
    // 0x166474: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x166474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166478: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x166478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16647c:
    // 0x16647c: 0x8d4e000c  lw          $t6, 0xC($t2)
    ctx->pc = 0x16647cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x166480: 0x15cf0074  bne         $t6, $t7, . + 4 + (0x74 << 2)
    ctx->pc = 0x166480u;
    {
        const bool branch_taken_0x166480 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x166484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166480u;
        // 0x166484: 0x8e130058  lw          $s3, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166480) {
            ctx->pc = 0x166654u;
            goto label_166654;
        }
    }
    ctx->pc = 0x166488u;
    // 0x166488: 0x8e2b0050  lw          $t3, 0x50($s1)
    ctx->pc = 0x166488u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x16648c: 0x8d6f000c  lw          $t7, 0xC($t3)
    ctx->pc = 0x16648cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x166490: 0x15ee0035  bne         $t7, $t6, . + 4 + (0x35 << 2)
    ctx->pc = 0x166490u;
    {
        const bool branch_taken_0x166490 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x166494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166490u;
        // 0x166494: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166490) {
            ctx->pc = 0x166568u;
            goto label_166568;
        }
    }
    ctx->pc = 0x166498u;
    // 0x166498: 0x8d8f0010  lw          $t7, 0x10($t4)
    ctx->pc = 0x166498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x16649c: 0x514f001c  beql        $t2, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x16649Cu;
    {
        const bool branch_taken_0x16649c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        if (branch_taken_0x16649c) {
            ctx->pc = 0x1664A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16649Cu;
            // 0x1664a0: 0x8d8f000c  lw          $t7, 0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166510u;
            goto label_166510;
        }
    }
    ctx->pc = 0x1664A4u;
    // 0x1664a4: 0x8d4f0004  lw          $t7, 0x4($t2)
    ctx->pc = 0x1664a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1664a8: 0x8d4d005c  lw          $t5, 0x5C($t2)
    ctx->pc = 0x1664a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 92)));
    // 0x1664ac: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x1664acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1664b0: 0x12f7821  addu        $t7, $t1, $t7
    ctx->pc = 0x1664b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1664b4: 0xad6d005c  sw          $t5, 0x5C($t3)
    ctx->pc = 0x1664b4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 92), GPR_U32(ctx, 13));
    // 0x1664b8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1664b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1664bc: 0xad6e0004  sw          $t6, 0x4($t3)
    ctx->pc = 0x1664bcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
    // 0x1664c0: 0x8d4f005c  lw          $t7, 0x5C($t2)
    ctx->pc = 0x1664c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 92)));
    // 0x1664c4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1664C4u;
    {
        const bool branch_taken_0x1664c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1664c4) {
            ctx->pc = 0x1664C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1664C4u;
            // 0x1664c8: 0xadeb0058  sw          $t3, 0x58($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 88), GPR_U32(ctx, 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1664CCu;
            goto label_1664cc;
        }
    }
    ctx->pc = 0x1664CCu;
label_1664cc:
    // 0x1664cc: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x1664ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_1664d0:
    // 0x1664d0: 0xc059712  jal         func_165C48
    ctx->pc = 0x1664D0u;
    SET_GPR_U32(ctx, 31, 0x1664D8u);
    ctx->pc = 0x165C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C48u, 0x1664D0u, 0x1664D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1664D8u;
label_1664d8:
    // 0x1664d8: 0xc059712  jal         func_165C48
    ctx->pc = 0x1664D8u;
    SET_GPR_U32(ctx, 31, 0x1664E0u);
    ctx->pc = 0x1664DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1664D8u;
    // 0x1664dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C48u, 0x1664D8u, 0x1664E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1664E0u;
label_1664e0:
    // 0x1664e0: 0x8f8e9388  lw          $t6, -0x6C78($gp)
    ctx->pc = 0x1664e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1664e4: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x1664e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x1664e8: 0x8dcd0028  lw          $t5, 0x28($t6)
    ctx->pc = 0x1664e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x1664ec: 0x8dcc002c  lw          $t4, 0x2C($t6)
    ctx->pc = 0x1664ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x1664f0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1664f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1664f4: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1664f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1664f8: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1664f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1664fc: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x1664fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x166500: 0xadcd0028  sw          $t5, 0x28($t6)
    ctx->pc = 0x166500u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 40), GPR_U32(ctx, 13));
    // 0x166504: 0xadcc002c  sw          $t4, 0x2C($t6)
    ctx->pc = 0x166504u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 44), GPR_U32(ctx, 12));
label_166508:
    // 0x166508: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x166508u;
    {
        const bool branch_taken_0x166508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166508u;
        // 0x16650c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166508) {
            ctx->pc = 0x1663A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1663a0;
        }
    }
    ctx->pc = 0x166510u;
label_166510:
    // 0x166510: 0x556f0005  bnel        $t3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x166510u;
    {
        const bool branch_taken_0x166510 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 15));
        if (branch_taken_0x166510) {
            ctx->pc = 0x166514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166510u;
            // 0x166514: 0x8d6e0004  lw          $t6, 0x4($t3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166528u;
            goto label_166528;
        }
    }
    ctx->pc = 0x166518u;
    // 0x166518: 0xad8a000c  sw          $t2, 0xC($t4)
    ctx->pc = 0x166518u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 10));
    // 0x16651c: 0x8e2a0054  lw          $t2, 0x54($s1)
    ctx->pc = 0x16651cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x166520: 0x8e2b0050  lw          $t3, 0x50($s1)
    ctx->pc = 0x166520u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x166524: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x166524u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_166528:
    // 0x166528: 0x8d6c0000  lw          $t4, 0x0($t3)
    ctx->pc = 0x166528u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x16652c: 0x8d6d0058  lw          $t5, 0x58($t3)
    ctx->pc = 0x16652cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 88)));
    // 0x166530: 0x12e7021  addu        $t6, $t1, $t6
    ctx->pc = 0x166530u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x166534: 0x8d4f0004  lw          $t7, 0x4($t2)
    ctx->pc = 0x166534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x166538: 0xad4d0058  sw          $t5, 0x58($t2)
    ctx->pc = 0x166538u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 88), GPR_U32(ctx, 13));
    // 0x16653c: 0xad4c0000  sw          $t4, 0x0($t2)
    ctx->pc = 0x16653cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
    // 0x166540: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x166540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x166544: 0xad4f0004  sw          $t7, 0x4($t2)
    ctx->pc = 0x166544u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 15));
    // 0x166548: 0x8d6c0058  lw          $t4, 0x58($t3)
    ctx->pc = 0x166548u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 88)));
    // 0x16654c: 0x55800001  bnel        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16654Cu;
    {
        const bool branch_taken_0x16654c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x16654c) {
            ctx->pc = 0x166550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16654Cu;
            // 0x166550: 0xad8a005c  sw          $t2, 0x5C($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 92), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166554u;
            goto label_166554;
        }
    }
    ctx->pc = 0x166554u;
label_166554:
    // 0x166554: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x166554u;
    {
        const bool branch_taken_0x166554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166554u;
        // 0x166558: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166554) {
            ctx->pc = 0x1664D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1664d0;
        }
    }
    ctx->pc = 0x16655Cu;
    // 0x16655c: 0x0  nop
    ctx->pc = 0x16655cu;
    // NOP
label_166560:
    // 0x166560: 0x8d6f000c  lw          $t7, 0xC($t3)
    ctx->pc = 0x166560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x166564: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x166564u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_166568:
    // 0x166568: 0x55ee000f  bnel        $t7, $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x166568u;
    {
        const bool branch_taken_0x166568 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x166568) {
            ctx->pc = 0x16656Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166568u;
            // 0x16656c: 0x8d4f000c  lw          $t7, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1665A8u;
            goto label_1665a8;
        }
    }
    ctx->pc = 0x166570u;
    // 0x166570: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x166570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x166574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x166574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166578: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x166578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x16657c: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x16657cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
label_166580:
    // 0x166580: 0xc059712  jal         func_165C48
    ctx->pc = 0x166580u;
    SET_GPR_U32(ctx, 31, 0x166588u);
    ctx->pc = 0x165C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C48u, 0x166580u, 0x166588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166588u;
label_166588:
    // 0x166588: 0x8f8d9388  lw          $t5, -0x6C78($gp)
    ctx->pc = 0x166588u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x16658c: 0x8daf0024  lw          $t7, 0x24($t5)
    ctx->pc = 0x16658cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x166590: 0x8dae002c  lw          $t6, 0x2C($t5)
    ctx->pc = 0x166590u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
    // 0x166594: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x166594u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x166598: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x166598u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x16659c: 0xadaf0024  sw          $t7, 0x24($t5)
    ctx->pc = 0x16659cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 36), GPR_U32(ctx, 15));
    // 0x1665a0: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1665A0u;
    {
        const bool branch_taken_0x1665a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1665A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665A0u;
        // 0x1665a4: 0xadae002c  sw          $t6, 0x2C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 44), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1665a0) {
            ctx->pc = 0x166508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166508;
        }
    }
    ctx->pc = 0x1665A8u;
label_1665a8:
    // 0x1665a8: 0x55ee0008  bnel        $t7, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1665A8u;
    {
        const bool branch_taken_0x1665a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1665a8) {
            ctx->pc = 0x1665ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1665A8u;
            // 0x1665ac: 0x8d8f000c  lw          $t7, 0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1665CCu;
            goto label_1665cc;
        }
    }
    ctx->pc = 0x1665B0u;
    // 0x1665b0: 0x8d4f0004  lw          $t7, 0x4($t2)
    ctx->pc = 0x1665b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1665b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1665b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1665b8: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1665b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1665bc: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x1665bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x1665c0: 0xad4f0004  sw          $t7, 0x4($t2)
    ctx->pc = 0x1665c0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 15));
    // 0x1665c4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1665C4u;
    {
        const bool branch_taken_0x1665c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1665C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665C4u;
        // 0x1665c8: 0xad4e0000  sw          $t6, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1665c4) {
            ctx->pc = 0x166580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166580;
        }
    }
    ctx->pc = 0x1665CCu;
label_1665cc:
    // 0x1665cc: 0x160f0011  bne         $s0, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1665CCu;
    {
        const bool branch_taken_0x1665cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1665D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665CCu;
        // 0x1665d0: 0xae2e000c  sw          $t6, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1665cc) {
            ctx->pc = 0x166614u;
            goto label_166614;
        }
    }
    ctx->pc = 0x1665D4u;
    // 0x1665d4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1665d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1665d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1665d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1665dc: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1665DCu;
    SET_GPR_U32(ctx, 31, 0x1665E4u);
    ctx->pc = 0x1665E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1665DCu;
    // 0x1665e0: 0x24a5af08  addiu       $a1, $a1, -0x50F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1665DCu, 0x1665E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1665E4u;
label_1665e4:
    // 0x1665e4: 0x8f8e9388  lw          $t6, -0x6C78($gp)
    ctx->pc = 0x1665e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1665e8: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x1665e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x1665ec: 0x8dcd0024  lw          $t5, 0x24($t6)
    ctx->pc = 0x1665ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x1665f0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x1665f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x1665f4: 0xae110058  sw          $s1, 0x58($s0)
    ctx->pc = 0x1665f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 17));
    // 0x1665f8: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1665f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1665fc: 0xae30005c  sw          $s0, 0x5C($s1)
    ctx->pc = 0x1665fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
    // 0x166600: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x166600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x166604: 0xadcf0028  sw          $t7, 0x28($t6)
    ctx->pc = 0x166604u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 40), GPR_U32(ctx, 15));
    // 0x166608: 0xadcd0024  sw          $t5, 0x24($t6)
    ctx->pc = 0x166608u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 13));
    // 0x16660c: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x16660Cu;
    {
        const bool branch_taken_0x16660c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16660Cu;
        // 0x166610: 0xadd1000c  sw          $s1, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16660c) {
            ctx->pc = 0x166508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166508;
        }
    }
    ctx->pc = 0x166614u;
label_166614:
    // 0x166614: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x166614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x166618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x166618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16661c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x16661Cu;
    SET_GPR_U32(ctx, 31, 0x166624u);
    ctx->pc = 0x166620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16661Cu;
    // 0x166620: 0x24a5af08  addiu       $a1, $a1, -0x50F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x16661Cu, 0x166624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166624u;
label_166624:
    // 0x166624: 0x8f8d9388  lw          $t5, -0x6C78($gp)
    ctx->pc = 0x166624u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166628: 0xae330058  sw          $s3, 0x58($s1)
    ctx->pc = 0x166628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 19));
    // 0x16662c: 0x8dae0024  lw          $t6, 0x24($t5)
    ctx->pc = 0x16662cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x166630: 0x8daf0028  lw          $t7, 0x28($t5)
    ctx->pc = 0x166630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x166634: 0xae71005c  sw          $s1, 0x5C($s3)
    ctx->pc = 0x166634u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 17));
    // 0x166638: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x166638u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x16663c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x16663cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x166640: 0xae110058  sw          $s1, 0x58($s0)
    ctx->pc = 0x166640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 17));
    // 0x166644: 0xadaf0028  sw          $t7, 0x28($t5)
    ctx->pc = 0x166644u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 40), GPR_U32(ctx, 15));
    // 0x166648: 0xadae0024  sw          $t6, 0x24($t5)
    ctx->pc = 0x166648u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 36), GPR_U32(ctx, 14));
    // 0x16664c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x16664Cu;
    {
        const bool branch_taken_0x16664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16664Cu;
        // 0x166650: 0xae30005c  sw          $s0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16664c) {
            ctx->pc = 0x166508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166508;
        }
    }
    ctx->pc = 0x166654u;
label_166654:
    // 0x166654: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x166654u;
    {
        const bool branch_taken_0x166654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166654u;
        // 0x166658: 0x8e2b0050  lw          $t3, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166654) {
            ctx->pc = 0x166560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166560;
        }
    }
    ctx->pc = 0x16665Cu;
    // 0x16665c: 0x0  nop
    ctx->pc = 0x16665cu;
    // NOP
    // 0x166660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166664: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x166664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x166668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16666c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16666cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166670: 0xc059830  jal         func_1660C0
    ctx->pc = 0x166670u;
    SET_GPR_U32(ctx, 31, 0x166678u);
    ctx->pc = 0x166674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166670u;
    // 0x166674: 0x2484a518  addiu       $a0, $a0, -0x5AE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x166670u, 0x166678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166678u;
label_166678:
    // 0x166678: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x166678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16667c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16667cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166680: 0x3e00008  jr          $ra
    ctx->pc = 0x166680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166680u;
        // 0x166684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166688u;
label_166688:
    // 0x166688: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x166688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x16668c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16668cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x166690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x166694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x166694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166698: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16669c: 0xc059838  jal         func_1660E0
    ctx->pc = 0x16669Cu;
    SET_GPR_U32(ctx, 31, 0x1666A4u);
    ctx->pc = 0x1666A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16669Cu;
    // 0x1666a0: 0x2484a528  addiu       $a0, $a0, -0x5AD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x16669Cu, 0x1666A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1666A4u;
label_1666a4:
    // 0x1666a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1666a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1666a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1666a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1666ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1666ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1666B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666ACu;
        // 0x1666b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1666ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1666B4u;
    // 0x1666b4: 0x0  nop
    ctx->pc = 0x1666b4u;
    // NOP
    // 0x1666b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1666b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1666bc: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x1666bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1666c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1666c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1666c4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1666c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1666c8: 0x8df00004  lw          $s0, 0x4($t7)
    ctx->pc = 0x1666c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1666cc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1666CCu;
    {
        const bool branch_taken_0x1666cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1666D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666CCu;
        // 0x1666d0: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666cc) {
            ctx->pc = 0x1666F4u;
            goto label_1666f4;
        }
    }
    ctx->pc = 0x1666D4u;
    // 0x1666d4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1666d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1666d8:
    // 0x1666d8: 0x55ee000b  bnel        $t7, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1666D8u;
    {
        const bool branch_taken_0x1666d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1666d8) {
            ctx->pc = 0x1666DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1666D8u;
            // 0x1666dc: 0x8e100054  lw          $s0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166708u;
            goto label_166708;
        }
    }
    ctx->pc = 0x1666E0u;
    // 0x1666e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1666e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1666e4: 0x55e40008  bnel        $t7, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1666E4u;
    {
        const bool branch_taken_0x1666e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x1666e4) {
            ctx->pc = 0x1666E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1666E4u;
            // 0x1666e8: 0x8e100054  lw          $s0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166708u;
            goto label_166708;
        }
    }
    ctx->pc = 0x1666ECu;
    // 0x1666ec: 0xc05984c  jal         func_166130
    ctx->pc = 0x1666ECu;
    SET_GPR_U32(ctx, 31, 0x1666F4u);
    ctx->pc = 0x1666F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1666ECu;
    // 0x1666f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166130u, 0x1666ECu, 0x1666F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1666F4u;
label_1666f4:
    // 0x1666f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1666f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1666f8:
    // 0x1666f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1666f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1666fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1666fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166700: 0x3e00008  jr          $ra
    ctx->pc = 0x166700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166700u;
        // 0x166704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166708u;
label_166708:
    // 0x166708: 0x5600fff3  bnel        $s0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x166708u;
    {
        const bool branch_taken_0x166708 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x166708) {
            ctx->pc = 0x16670Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166708u;
            // 0x16670c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1666D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1666d8;
        }
    }
    ctx->pc = 0x166710u;
    // 0x166710: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x166710u;
    {
        const bool branch_taken_0x166710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166710u;
        // 0x166714: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166710) {
            ctx->pc = 0x1666F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1666f8;
        }
    }
    ctx->pc = 0x166718u;
label_166718:
    // 0x166718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16671c: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x16671cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x166720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x166724: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x166724u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166728: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x166728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x16672c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x16672Cu;
    {
        const bool branch_taken_0x16672c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x166730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16672Cu;
        // 0x166730: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16672c) {
            ctx->pc = 0x16676Cu;
            goto label_16676c;
        }
    }
    ctx->pc = 0x166734u;
    // 0x166734: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x166734u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166738: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x166738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16673c:
    // 0x16673c: 0x55ee0008  bnel        $t7, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x16673Cu;
    {
        const bool branch_taken_0x16673c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x16673c) {
            ctx->pc = 0x166740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16673Cu;
            // 0x166740: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166760u;
            goto label_166760;
        }
    }
    ctx->pc = 0x166744u;
    // 0x166744: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x166744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x166748: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x166748u;
    {
        const bool branch_taken_0x166748 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x166748) {
            ctx->pc = 0x16674Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166748u;
            // 0x16674c: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166760u;
            goto label_166760;
        }
    }
    ctx->pc = 0x166750u;
    // 0x166750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166754: 0x80598dc  j           func_166370
    ctx->pc = 0x166754u;
    ctx->pc = 0x166758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166754u;
    // 0x166758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_166370;
    ctx->pc = 0x16675Cu;
    // 0x16675c: 0x0  nop
    ctx->pc = 0x16675cu;
    // NOP
label_166760:
    // 0x166760: 0x5480fff6  bnel        $a0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x166760u;
    {
        const bool branch_taken_0x166760 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x166760) {
            ctx->pc = 0x166764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166760u;
            // 0x166764: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16673Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16673c;
        }
    }
    ctx->pc = 0x166768u;
    // 0x166768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16676c:
    // 0x16676c: 0x3e00008  jr          $ra
    ctx->pc = 0x16676Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16676Cu;
        // 0x166770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16676Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166774u;
    // 0x166774: 0x0  nop
    ctx->pc = 0x166774u;
    // NOP
    // 0x166778: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x16677c: 0x3e00008  jr          $ra
    ctx->pc = 0x16677Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16677Cu;
        // 0x166780: 0x8de20020  lw          $v0, 0x20($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16677Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166784u;
    // 0x166784: 0x0  nop
    ctx->pc = 0x166784u;
    // NOP
    // 0x166788: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x16678c: 0x8ded000c  lw          $t5, 0xC($t7)
    ctx->pc = 0x16678cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x166790: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x166790u;
    {
        const bool branch_taken_0x166790 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x166794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166790u;
        // 0x166794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166790) {
            ctx->pc = 0x1667B4u;
            goto label_1667b4;
        }
    }
    ctx->pc = 0x166798u;
label_166798:
    // 0x166798: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x166798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x16679c: 0x8dad005c  lw          $t5, 0x5C($t5)
    ctx->pc = 0x16679cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 92)));
    // 0x1667a0: 0x1c2782a  slt         $t7, $t6, $v0
    ctx->pc = 0x1667a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1667a4: 0x0  nop
    ctx->pc = 0x1667a4u;
    // NOP
    // 0x1667a8: 0x0  nop
    ctx->pc = 0x1667a8u;
    // NOP
    // 0x1667ac: 0x15a0fffa  bnez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1667ACu;
    {
        const bool branch_taken_0x1667ac = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1667B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667ACu;
        // 0x1667b0: 0x1cf100a  movz        $v0, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667ac) {
            ctx->pc = 0x166798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166798;
        }
    }
    ctx->pc = 0x1667B4u;
label_1667b4:
    // 0x1667b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1667B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1667B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1667BCu;
    // 0x1667bc: 0x0  nop
    ctx->pc = 0x1667bcu;
    // NOP
    // 0x1667c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1667c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1667c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1667c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1667c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1667c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1667cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1667ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1667d0: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1667D0u;
    {
        const bool branch_taken_0x1667d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1667D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667D0u;
        // 0x1667d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667d0) {
            ctx->pc = 0x166824u;
            goto label_166824;
        }
    }
    ctx->pc = 0x1667D8u;
    // 0x1667d8: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x1667d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1667dc: 0x8df00004  lw          $s0, 0x4($t7)
    ctx->pc = 0x1667dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1667e0:
    // 0x1667e0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1667E0u;
    {
        const bool branch_taken_0x1667e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667E0u;
        // 0x1667e4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667e0) {
            ctx->pc = 0x16680Cu;
            goto label_16680c;
        }
    }
    ctx->pc = 0x1667E8u;
    // 0x1667e8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1667e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1667ec:
    // 0x1667ec: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1667ECu;
    SET_GPR_U32(ctx, 31, 0x1667F4u);
    ctx->pc = 0x1667F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1667ECu;
    // 0x1667f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1667ECu, 0x1667F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1667F4u;
label_1667f4:
    // 0x1667f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1667F4u;
    {
        const bool branch_taken_0x1667f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1667F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667F4u;
        // 0x1667f8: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667f4) {
            ctx->pc = 0x16680Cu;
            goto label_16680c;
        }
    }
    ctx->pc = 0x1667FCu;
    // 0x1667fc: 0x8e100054  lw          $s0, 0x54($s0)
    ctx->pc = 0x1667fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x166800: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x166800u;
    {
        const bool branch_taken_0x166800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x166804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166800u;
        // 0x166804: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166800) {
            ctx->pc = 0x1667ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1667ec;
        }
    }
    ctx->pc = 0x166808u;
    // 0x166808: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x166808u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16680c:
    // 0x16680c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16680cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166810: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x166810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166814: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166814u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16681c: 0x3e00008  jr          $ra
    ctx->pc = 0x16681Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16681Cu;
        // 0x166820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16681Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166824u;
label_166824:
    // 0x166824: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x166824u;
    {
        const bool branch_taken_0x166824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166824u;
        // 0x166828: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166824) {
            ctx->pc = 0x1667E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1667e0;
        }
    }
    ctx->pc = 0x16682Cu;
    // 0x16682c: 0x0  nop
    ctx->pc = 0x16682cu;
    // NOP
    // 0x166830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x166830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x166834: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166838: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16683c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16683cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x166840: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x166840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x166844: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x166844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x166848: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x166848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16684c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x16684cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x166850: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166850u;
    SET_GPR_U32(ctx, 31, 0x166858u);
    ctx->pc = 0x166854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166850u;
    // 0x166854: 0x2484a538  addiu       $a0, $a0, -0x5AC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166850u, 0x166858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166858u;
label_166858:
    // 0x166858: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x16685c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16685cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x166860: 0x8df10004  lw          $s1, 0x4($t7)
    ctx->pc = 0x166860u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x166864: 0x8e2f0054  lw          $t7, 0x54($s1)
    ctx->pc = 0x166864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x166868: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x166868u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16686c: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x16686Cu;
    {
        const bool branch_taken_0x16686c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16686Cu;
        // 0x166870: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16686c) {
            ctx->pc = 0x1668C8u;
            goto label_1668c8;
        }
    }
    ctx->pc = 0x166874u;
    // 0x166874: 0x1e0882d  daddu       $s1, $t7, $zero
    ctx->pc = 0x166874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166878: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x166878u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
    // 0x16687c: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x16687cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x166880: 0x2684a558  addiu       $a0, $s4, -0x5AA8
    ctx->pc = 0x166880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944088));
label_166884:
    // 0x166884: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166884u;
    SET_GPR_U32(ctx, 31, 0x16688Cu);
    ctx->pc = 0x166888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166884u;
    // 0x166888: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166884u, 0x16688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16688Cu;
label_16688c:
    // 0x16688c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16688cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x166890: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x166890u;
    {
        const bool branch_taken_0x166890 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166890u;
        // 0x166894: 0x2664a568  addiu       $a0, $s3, -0x5A98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294944104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166890) {
            ctx->pc = 0x1668C4u;
            goto label_1668c4;
        }
    }
    ctx->pc = 0x166898u;
    // 0x166898: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x166898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x16689c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x16689cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1668a0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1668A0u;
    SET_GPR_U32(ctx, 31, 0x1668A8u);
    ctx->pc = 0x1668A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1668A0u;
    // 0x1668a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1668A0u, 0x1668A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1668A8u;
label_1668a8:
    // 0x1668a8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1668a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1668ac: 0x15f0000e  bne         $t7, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1668ACu;
    {
        const bool branch_taken_0x1668ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x1668B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668ACu;
        // 0x1668b0: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668ac) {
            ctx->pc = 0x1668E8u;
            goto label_1668e8;
        }
    }
    ctx->pc = 0x1668B4u;
    // 0x1668b4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x1668b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1668b8: 0x8e310054  lw          $s1, 0x54($s1)
    ctx->pc = 0x1668b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1668bc: 0x1620fff1  bnez        $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1668BCu;
    {
        const bool branch_taken_0x1668bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1668C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668BCu;
        // 0x1668c0: 0x2684a558  addiu       $a0, $s4, -0x5AA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668bc) {
            ctx->pc = 0x166884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166884;
        }
    }
    ctx->pc = 0x1668C4u;
label_1668c4:
    // 0x1668c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1668c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1668c8:
    // 0x1668c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1668c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1668cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1668ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1668d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1668d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1668d4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1668d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1668d8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1668d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1668dc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1668dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1668e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1668E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1668E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668E0u;
        // 0x1668e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1668E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1668E8u;
label_1668e8:
    // 0x1668e8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1668e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1668ec: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1668ECu;
    SET_GPR_U32(ctx, 31, 0x1668F4u);
    ctx->pc = 0x1668F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1668ECu;
    // 0x1668f0: 0x2484a578  addiu       $a0, $a0, -0x5A88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1668ECu, 0x1668F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1668F4u;
label_1668f4:
    // 0x1668f4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1668F4u;
    {
        const bool branch_taken_0x1668f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1668F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668F4u;
        // 0x1668f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668f4) {
            ctx->pc = 0x1668C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1668c8;
        }
    }
    ctx->pc = 0x1668FCu;
    // 0x1668fc: 0x0  nop
    ctx->pc = 0x1668fcu;
    // NOP
    // 0x166900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166904: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x166908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16690c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16690Cu;
    SET_GPR_U32(ctx, 31, 0x166914u);
    ctx->pc = 0x166910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16690Cu;
    // 0x166910: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16690Cu, 0x166914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166914u;
label_166914:
    // 0x166914: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166918: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16691c: 0x2484a5b0  addiu       $a0, $a0, -0x5A50
    ctx->pc = 0x16691cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944176));
    // 0x166920: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166920u;
    SET_GPR_U32(ctx, 31, 0x166928u);
    ctx->pc = 0x166924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166920u;
    // 0x166924: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166920u, 0x166928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166928u;
label_166928:
    // 0x166928: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x16692c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16692cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166930: 0x2484a5c8  addiu       $a0, $a0, -0x5A38
    ctx->pc = 0x166930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944200));
    // 0x166934: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166934u;
    SET_GPR_U32(ctx, 31, 0x16693Cu);
    ctx->pc = 0x166938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166934u;
    // 0x166938: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166934u, 0x16693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16693Cu;
label_16693c:
    // 0x16693c: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x16693cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166940: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166944: 0x2484a5e0  addiu       $a0, $a0, -0x5A20
    ctx->pc = 0x166944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944224));
    // 0x166948: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166948u;
    SET_GPR_U32(ctx, 31, 0x166950u);
    ctx->pc = 0x16694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166948u;
    // 0x16694c: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166948u, 0x166950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166950u;
label_166950:
    // 0x166950: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166954: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166958: 0x2484a5f8  addiu       $a0, $a0, -0x5A08
    ctx->pc = 0x166958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944248));
    // 0x16695c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16695Cu;
    SET_GPR_U32(ctx, 31, 0x166964u);
    ctx->pc = 0x166960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16695Cu;
    // 0x166960: 0x8de50014  lw          $a1, 0x14($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16695Cu, 0x166964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166964u;
label_166964:
    // 0x166964: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166968: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16696c: 0x2484a1d8  addiu       $a0, $a0, -0x5E28
    ctx->pc = 0x16696cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943192));
    // 0x166970: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166970u;
    SET_GPR_U32(ctx, 31, 0x166978u);
    ctx->pc = 0x166974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166970u;
    // 0x166974: 0x8de50018  lw          $a1, 0x18($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166970u, 0x166978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166978u;
label_166978:
    // 0x166978: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x166978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x16697c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16697cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166980: 0x2484a608  addiu       $a0, $a0, -0x59F8
    ctx->pc = 0x166980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944264));
    // 0x166984: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166984u;
    SET_GPR_U32(ctx, 31, 0x16698Cu);
    ctx->pc = 0x166988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166984u;
    // 0x166988: 0x8de50020  lw          $a1, 0x20($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166984u, 0x16698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16698Cu;
label_16698c:
    // 0x16698c: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x16698cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166990: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166994: 0x2484a220  addiu       $a0, $a0, -0x5DE0
    ctx->pc = 0x166994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943264));
    // 0x166998: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166998u;
    SET_GPR_U32(ctx, 31, 0x1669A0u);
    ctx->pc = 0x16699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166998u;
    // 0x16699c: 0x8de50024  lw          $a1, 0x24($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166998u, 0x1669A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669A0u;
label_1669a0:
    // 0x1669a0: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x1669a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1669a4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1669a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1669a8: 0x2484a618  addiu       $a0, $a0, -0x59E8
    ctx->pc = 0x1669a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944280));
    // 0x1669ac: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1669ACu;
    SET_GPR_U32(ctx, 31, 0x1669B4u);
    ctx->pc = 0x1669B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1669ACu;
    // 0x1669b0: 0x8de50028  lw          $a1, 0x28($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1669ACu, 0x1669B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669B4u;
label_1669b4:
    // 0x1669b4: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x1669b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1669b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1669b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1669bc: 0x2484a630  addiu       $a0, $a0, -0x59D0
    ctx->pc = 0x1669bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944304));
    // 0x1669c0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1669C0u;
    SET_GPR_U32(ctx, 31, 0x1669C8u);
    ctx->pc = 0x1669C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1669C0u;
    // 0x1669c4: 0x8de5002c  lw          $a1, 0x2C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1669C0u, 0x1669C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669C8u;
label_1669c8:
    // 0x1669c8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1669c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1669cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1669ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1669d0: 0x2484a268  addiu       $a0, $a0, -0x5D98
    ctx->pc = 0x1669d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943336));
    // 0x1669d4: 0x80594ae  j           func_1652B8
    ctx->pc = 0x1669D4u;
    ctx->pc = 0x1669D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1669D4u;
    // 0x1669d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1669DCu;
    // 0x1669dc: 0x0  nop
    ctx->pc = 0x1669dcu;
    // NOP
    // 0x1669e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1669e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1669e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1669e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1669e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1669e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1669ec: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x1669ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1669f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1669f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1669f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1669f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1669f8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1669f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1669fc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1669FCu;
    SET_GPR_U32(ctx, 31, 0x166A04u);
    ctx->pc = 0x166A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1669FCu;
    // 0x166a00: 0x2484a648  addiu       $a0, $a0, -0x59B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1669FCu, 0x166A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A04u;
label_166a04:
    // 0x166a04: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x166a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x166a08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x166a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166a0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x166a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166a10: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A10u;
    SET_GPR_U32(ctx, 31, 0x166A18u);
    ctx->pc = 0x166A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A10u;
    // 0x166a14: 0x2484af10  addiu       $a0, $a0, -0x50F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A10u, 0x166A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A18u;
label_166a18:
    // 0x166a18: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x166a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x166a1c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166a20: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A20u;
    SET_GPR_U32(ctx, 31, 0x166A28u);
    ctx->pc = 0x166A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A20u;
    // 0x166a24: 0x2484a668  addiu       $a0, $a0, -0x5998 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A20u, 0x166A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A28u;
label_166a28:
    // 0x166a28: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x166a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x166a2c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166a30: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A30u;
    SET_GPR_U32(ctx, 31, 0x166A38u);
    ctx->pc = 0x166A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A30u;
    // 0x166a34: 0x2484a680  addiu       $a0, $a0, -0x5980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A30u, 0x166A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A38u;
label_166a38:
    // 0x166a38: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166a38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166a3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x166a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166a40: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A40u;
    SET_GPR_U32(ctx, 31, 0x166A48u);
    ctx->pc = 0x166A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A40u;
    // 0x166a44: 0x2484a698  addiu       $a0, $a0, -0x5968 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A40u, 0x166A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A48u;
label_166a48:
    // 0x166a48: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x166a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x166a4c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166a50: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A50u;
    SET_GPR_U32(ctx, 31, 0x166A58u);
    ctx->pc = 0x166A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A50u;
    // 0x166a54: 0x2484a6a8  addiu       $a0, $a0, -0x5958 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A50u, 0x166A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A58u;
label_166a58:
    // 0x166a58: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x166a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x166a5c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166a60: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A60u;
    SET_GPR_U32(ctx, 31, 0x166A68u);
    ctx->pc = 0x166A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A60u;
    // 0x166a64: 0x2484a6b8  addiu       $a0, $a0, -0x5948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A60u, 0x166A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A68u;
label_166a68:
    // 0x166a68: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x166a68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x166a6c: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x166a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x166a70: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x166A70u;
    {
        const bool branch_taken_0x166a70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x166A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A70u;
        // 0x166a74: 0x2484af18  addiu       $a0, $a0, -0x50E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a70) {
            ctx->pc = 0x166A8Cu;
            goto label_166a8c;
        }
    }
    ctx->pc = 0x166A78u;
    // 0x166a78: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x166a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166a7c: 0x15cf001c  bne         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x166A7Cu;
    {
        const bool branch_taken_0x166a7c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x166A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A7Cu;
        // 0x166a80: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a7c) {
            ctx->pc = 0x166AF0u;
            goto label_166af0;
        }
    }
    ctx->pc = 0x166A84u;
    // 0x166a84: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x166a84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x166a88: 0x2484af20  addiu       $a0, $a0, -0x50E0
    ctx->pc = 0x166a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946592));
label_166a8c:
    // 0x166a8c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A8Cu;
    SET_GPR_U32(ctx, 31, 0x166A94u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A8Cu, 0x166A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A94u;
label_166a94:
    // 0x166a94: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x166a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_166a98:
    // 0x166a98: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166a98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166a9c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166A9Cu;
    SET_GPR_U32(ctx, 31, 0x166AA4u);
    ctx->pc = 0x166AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A9Cu;
    // 0x166aa0: 0x2484a6d0  addiu       $a0, $a0, -0x5930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166A9Cu, 0x166AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AA4u;
label_166aa4:
    // 0x166aa4: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x166aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x166aa8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166aac: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166AACu;
    SET_GPR_U32(ctx, 31, 0x166AB4u);
    ctx->pc = 0x166AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166AACu;
    // 0x166ab0: 0x2484a6e8  addiu       $a0, $a0, -0x5918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166AACu, 0x166AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AB4u;
label_166ab4:
    // 0x166ab4: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x166ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x166ab8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166abc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166ABCu;
    SET_GPR_U32(ctx, 31, 0x166AC4u);
    ctx->pc = 0x166AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166ABCu;
    // 0x166ac0: 0x2484a6f8  addiu       $a0, $a0, -0x5908 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166ABCu, 0x166AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AC4u;
label_166ac4:
    // 0x166ac4: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x166ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x166ac8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166acc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166ACCu;
    SET_GPR_U32(ctx, 31, 0x166AD4u);
    ctx->pc = 0x166AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166ACCu;
    // 0x166ad0: 0x2484a710  addiu       $a0, $a0, -0x58F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166ACCu, 0x166AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AD4u;
label_166ad4:
    // 0x166ad4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166ad8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166ad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166adc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166adcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166ae0: 0x2484a720  addiu       $a0, $a0, -0x58E0
    ctx->pc = 0x166ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944544));
    // 0x166ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166ae8: 0x80594ae  j           func_1652B8
    ctx->pc = 0x166AE8u;
    ctx->pc = 0x166AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166AE8u;
    // 0x166aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x166AF0u;
label_166af0:
    // 0x166af0: 0x55cfffe9  bnel        $t6, $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x166AF0u;
    {
        const bool branch_taken_0x166af0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x166af0) {
            ctx->pc = 0x166AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166AF0u;
            // 0x166af4: 0x8e250050  lw          $a1, 0x50($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166a98;
        }
    }
    ctx->pc = 0x166AF8u;
    // 0x166af8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x166af8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x166afc: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x166AFCu;
    {
        const bool branch_taken_0x166afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AFCu;
        // 0x166b00: 0x2484af28  addiu       $a0, $a0, -0x50D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166afc) {
            ctx->pc = 0x166A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166a8c;
        }
    }
    ctx->pc = 0x166B04u;
    // 0x166b04: 0x0  nop
    ctx->pc = 0x166b04u;
    // NOP
    ctx->pc = 0x166b08u;
}

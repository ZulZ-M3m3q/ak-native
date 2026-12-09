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

// Function: sub_0023DE10
// Address: 0x23de10 - 0x23def8
void sub_0023DE10_0x23de10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DE10_0x23de10");
#endif

    switch (ctx->pc) {
        case 0x23de10u: goto label_23de10;
        case 0x23de14u: goto label_23de14;
        case 0x23de18u: goto label_23de18;
        case 0x23de1cu: goto label_23de1c;
        case 0x23de20u: goto label_23de20;
        case 0x23de24u: goto label_23de24;
        case 0x23de28u: goto label_23de28;
        case 0x23de2cu: goto label_23de2c;
        case 0x23de30u: goto label_23de30;
        case 0x23de34u: goto label_23de34;
        case 0x23de38u: goto label_23de38;
        case 0x23de3cu: goto label_23de3c;
        case 0x23de40u: goto label_23de40;
        case 0x23de44u: goto label_23de44;
        case 0x23de48u: goto label_23de48;
        case 0x23de4cu: goto label_23de4c;
        case 0x23de50u: goto label_23de50;
        case 0x23de54u: goto label_23de54;
        case 0x23de58u: goto label_23de58;
        case 0x23de5cu: goto label_23de5c;
        case 0x23de60u: goto label_23de60;
        case 0x23de64u: goto label_23de64;
        case 0x23de68u: goto label_23de68;
        case 0x23de6cu: goto label_23de6c;
        case 0x23de70u: goto label_23de70;
        case 0x23de74u: goto label_23de74;
        case 0x23de78u: goto label_23de78;
        case 0x23de7cu: goto label_23de7c;
        case 0x23de80u: goto label_23de80;
        case 0x23de84u: goto label_23de84;
        case 0x23de88u: goto label_23de88;
        case 0x23de8cu: goto label_23de8c;
        case 0x23de90u: goto label_23de90;
        case 0x23de94u: goto label_23de94;
        case 0x23de98u: goto label_23de98;
        case 0x23de9cu: goto label_23de9c;
        case 0x23dea0u: goto label_23dea0;
        case 0x23dea4u: goto label_23dea4;
        case 0x23dea8u: goto label_23dea8;
        case 0x23deacu: goto label_23deac;
        case 0x23deb0u: goto label_23deb0;
        case 0x23deb4u: goto label_23deb4;
        case 0x23deb8u: goto label_23deb8;
        case 0x23debcu: goto label_23debc;
        case 0x23dec0u: goto label_23dec0;
        case 0x23dec4u: goto label_23dec4;
        case 0x23dec8u: goto label_23dec8;
        case 0x23deccu: goto label_23decc;
        case 0x23ded0u: goto label_23ded0;
        case 0x23ded4u: goto label_23ded4;
        case 0x23ded8u: goto label_23ded8;
        case 0x23dedcu: goto label_23dedc;
        case 0x23dee0u: goto label_23dee0;
        case 0x23dee4u: goto label_23dee4;
        case 0x23dee8u: goto label_23dee8;
        case 0x23deecu: goto label_23deec;
        case 0x23def0u: goto label_23def0;
        case 0x23def4u: goto label_23def4;
        default: break;
    }

    ctx->pc = 0x23de10u;

label_23de10:
    // 0x23de10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23de10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23de14:
    // 0x23de14: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x23de14u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_23de18:
    // 0x23de18: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23de18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23de1c:
    // 0x23de1c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x23de1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23de20:
    // 0x23de20: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23de20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23de24:
    // 0x23de24: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x23de24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23de28:
    // 0x23de28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23de28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23de2c:
    // 0x23de2c: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x23de2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23de30:
    // 0x23de30: 0x8cae0008  lw          $t6, 0x8($a1)
    ctx->pc = 0x23de30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_23de34:
    // 0x23de34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23de34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23de38:
    // 0x23de38: 0x11c0002d  beqz        $t6, . + 4 + (0x2D << 2)
label_23de3c:
    if (ctx->pc == 0x23DE3Cu) {
        ctx->pc = 0x23DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE38u;
        // 0x23de3c: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DE40u;
        goto label_23de40;
    }
    ctx->pc = 0x23DE38u;
    {
        const bool branch_taken_0x23de38 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE38u;
        // 0x23de3c: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de38) {
            ctx->pc = 0x23DEF0u;
            goto label_23def0;
        }
    }
    ctx->pc = 0x23DE40u;
label_23de40:
    // 0x23de40: 0x8da90004  lw          $t1, 0x4($t5)
    ctx->pc = 0x23de40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_23de44:
    // 0x23de44: 0x8da80008  lw          $t0, 0x8($t5)
    ctx->pc = 0x23de44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_23de48:
    // 0x23de48: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x23de48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_23de4c:
    // 0x23de4c: 0x1287826  xor         $t7, $t1, $t0
    ctx->pc = 0x23de4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 8));
label_23de50:
    // 0x23de50: 0x1094023  subu        $t0, $t0, $t1
    ctx->pc = 0x23de50u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_23de54:
    // 0x23de54: 0xf480a  movz        $t1, $zero, $t7
    ctx->pc = 0x23de54u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
label_23de58:
    // 0x23de58: 0x8dcf00cc  lw          $t7, 0xCC($t6)
    ctx->pc = 0x23de58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 204)));
label_23de5c:
    // 0x23de5c: 0x1e0f809  jalr        $t7
label_23de60:
    if (ctx->pc == 0x23DE60u) {
        ctx->pc = 0x23DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE5Cu;
        // 0x23de60: 0x84083  sra         $t0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DE64u;
        goto label_23de64;
    }
    ctx->pc = 0x23DE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23DE64u);
        ctx->pc = 0x23DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE5Cu;
        // 0x23de60: 0x84083  sra         $t0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DE5Cu, 0x23DE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DE64u;
label_23de64:
    // 0x23de64: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23de64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23de68:
    // 0x23de68: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
label_23de6c:
    if (ctx->pc == 0x23DE6Cu) {
        ctx->pc = 0x23DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE68u;
        // 0x23de6c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DE70u;
        goto label_23de70;
    }
    ctx->pc = 0x23DE68u;
    {
        const bool branch_taken_0x23de68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE68u;
        // 0x23de6c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de68) {
            ctx->pc = 0x23DEF0u;
            goto label_23def0;
        }
    }
    ctx->pc = 0x23DE70u;
label_23de70:
    // 0x23de70: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23de70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_23de74:
    // 0x23de74: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23de74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23de78:
    // 0x23de78: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23de78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23de7c:
    // 0x23de7c: 0x1c0f809  jalr        $t6
label_23de80:
    if (ctx->pc == 0x23DE80u) {
        ctx->pc = 0x23DE84u;
        goto label_23de84;
    }
    ctx->pc = 0x23DE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DE84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DE7Cu, 0x23DE84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DE84u;
label_23de84:
    // 0x23de84: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23de84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23de88:
    // 0x23de88: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23de8c:
    if (ctx->pc == 0x23DE8Cu) {
        ctx->pc = 0x23DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE88u;
        // 0x23de8c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DE90u;
        goto label_23de90;
    }
    ctx->pc = 0x23DE88u;
    {
        const bool branch_taken_0x23de88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE88u;
        // 0x23de8c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de88) {
            ctx->pc = 0x23DEDCu;
            goto label_23dedc;
        }
    }
    ctx->pc = 0x23DE90u;
label_23de90:
    // 0x23de90: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23de90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23de94:
    // 0x23de94: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23de94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23de98:
    // 0x23de98: 0x1c0f809  jalr        $t6
label_23de9c:
    if (ctx->pc == 0x23DE9Cu) {
        ctx->pc = 0x23DEA0u;
        goto label_23dea0;
    }
    ctx->pc = 0x23DE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DEA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DE98u, 0x23DEA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DEA0u;
label_23dea0:
    // 0x23dea0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23dea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dea4:
    // 0x23dea4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23dea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23dea8:
    // 0x23dea8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23deac:
    // 0x23deac: 0x40f809  jalr        $v0
label_23deb0:
    if (ctx->pc == 0x23DEB0u) {
        ctx->pc = 0x23DEB4u;
        goto label_23deb4;
    }
    ctx->pc = 0x23DEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DEB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DEACu, 0x23DEB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DEB4u;
label_23deb4:
    // 0x23deb4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23deb8:
    if (ctx->pc == 0x23DEB8u) {
        ctx->pc = 0x23DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEB4u;
        // 0x23deb8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DEBCu;
        goto label_23debc;
    }
    ctx->pc = 0x23DEB4u;
    {
        const bool branch_taken_0x23deb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23deb4) {
            ctx->pc = 0x23DEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DEB4u;
            // 0x23deb8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DEDCu;
            goto label_23dedc;
        }
    }
    ctx->pc = 0x23DEBCu;
label_23debc:
    // 0x23debc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23debcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dec0:
    // 0x23dec0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23dec4:
    if (ctx->pc == 0x23DEC4u) {
        ctx->pc = 0x23DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEC0u;
        // 0x23dec4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DEC8u;
        goto label_23dec8;
    }
    ctx->pc = 0x23DEC0u;
    {
        const bool branch_taken_0x23dec0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEC0u;
        // 0x23dec4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dec0) {
            ctx->pc = 0x23DED8u;
            goto label_23ded8;
        }
    }
    ctx->pc = 0x23DEC8u;
label_23dec8:
    // 0x23dec8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23dec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23decc:
    // 0x23decc: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23deccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23ded0:
    // 0x23ded0: 0x1c0f809  jalr        $t6
label_23ded4:
    if (ctx->pc == 0x23DED4u) {
        ctx->pc = 0x23DED8u;
        goto label_23ded8;
    }
    ctx->pc = 0x23DED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DED8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DED0u, 0x23DED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DED8u;
label_23ded8:
    // 0x23ded8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23ded8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23dedc:
    // 0x23dedc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23dedcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23dee0:
    // 0x23dee0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23dee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23dee4:
    // 0x23dee4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23dee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23dee8:
    // 0x23dee8: 0x3e00008  jr          $ra
label_23deec:
    if (ctx->pc == 0x23DEECu) {
        ctx->pc = 0x23DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEE8u;
        // 0x23deec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DEF0u;
        goto label_23def0;
    }
    ctx->pc = 0x23DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEE8u;
        // 0x23deec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DEF0u;
label_23def0:
    // 0x23def0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_23def4:
    if (ctx->pc == 0x23DEF4u) {
        ctx->pc = 0x23DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEF0u;
        // 0x23def4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DEF8u;
        goto label_fallthrough_0x23def0;
    }
    ctx->pc = 0x23DEF0u;
    {
        const bool branch_taken_0x23def0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEF0u;
        // 0x23def4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23def0) {
            ctx->pc = 0x23DEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23dedc;
        }
    }
label_fallthrough_0x23def0:
    ctx->pc = 0x23DEF8u;
}

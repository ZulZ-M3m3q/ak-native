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

// Function: sub_0019FC40
// Address: 0x19fc40 - 0x19fe88
void sub_0019FC40_0x19fc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FC40_0x19fc40");
#endif

    switch (ctx->pc) {
        case 0x19fc68u: goto label_19fc68;
        case 0x19fc7cu: goto label_19fc7c;
        case 0x19fc84u: goto label_19fc84;
        case 0x19fc90u: goto label_19fc90;
        case 0x19fc9cu: goto label_19fc9c;
        case 0x19fca8u: goto label_19fca8;
        case 0x19fcdcu: goto label_19fcdc;
        case 0x19fcf8u: goto label_19fcf8;
        case 0x19fd20u: goto label_19fd20;
        case 0x19fd38u: goto label_19fd38;
        case 0x19fd60u: goto label_19fd60;
        case 0x19fd68u: goto label_19fd68;
        case 0x19fda0u: goto label_19fda0;
        case 0x19fdbcu: goto label_19fdbc;
        case 0x19fddcu: goto label_19fddc;
        case 0x19fe00u: goto label_19fe00;
        case 0x19fe18u: goto label_19fe18;
        case 0x19fe34u: goto label_19fe34;
        case 0x19fe54u: goto label_19fe54;
        case 0x19fe5cu: goto label_19fe5c;
        case 0x19fe78u: goto label_19fe78;
        default: break;
    }

    ctx->pc = 0x19fc40u;

    // 0x19fc40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fc44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fc44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fc48: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x19fc48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19fc4c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x19fc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19fc50: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x19fc50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x19fc54: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x19FC54u;
    {
        const bool branch_taken_0x19fc54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC54u;
        // 0x19fc58: 0x240f0065  addiu       $t7, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fc54) {
            ctx->pc = 0x19FCA8u;
            goto label_19fca8;
        }
    }
    ctx->pc = 0x19FC5Cu;
    // 0x19fc5c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fc60: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FC60u;
    SET_GPR_U32(ctx, 31, 0x19FC68u);
    ctx->pc = 0x19FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC60u;
    // 0x19fc64: 0x2484c1b0  addiu       $a0, $a0, -0x3E50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FC60u, 0x19FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC68u;
label_19fc68:
    // 0x19fc68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fc68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fc6c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19fc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19fc70: 0x2484c170  addiu       $a0, $a0, -0x3E90
    ctx->pc = 0x19fc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951280));
    // 0x19fc74: 0x24a5c180  addiu       $a1, $a1, -0x3E80
    ctx->pc = 0x19fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
    // 0x19fc78: 0x24060075  addiu       $a2, $zero, 0x75
    ctx->pc = 0x19fc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_19fc7c:
    // 0x19fc7c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FC7Cu;
    SET_GPR_U32(ctx, 31, 0x19FC84u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FC7Cu, 0x19FC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC84u;
label_19fc84:
    // 0x19fc84: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fc84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fc88: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FC88u;
    SET_GPR_U32(ctx, 31, 0x19FC90u);
    ctx->pc = 0x19FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC88u;
    // 0x19fc8c: 0x2484c198  addiu       $a0, $a0, -0x3E68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FC88u, 0x19FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC90u;
label_19fc90:
    // 0x19fc90: 0x0  nop
    ctx->pc = 0x19fc90u;
    // NOP
    // 0x19fc94: 0xd  break       0
    ctx->pc = 0x19fc94u;
    runtime->handleBreak(rdram, ctx);
    // 0x19fc98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19fc98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fc9c:
    // 0x19fc9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fca0: 0x3e00008  jr          $ra
    ctx->pc = 0x19FCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FCA0u;
        // 0x19fca4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FCA8u;
label_19fca8:
    // 0x19fca8: 0xaf001b  divu        $zero, $a1, $t7
    ctx->pc = 0x19fca8u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x19fcac: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19FCACu;
    {
        const bool branch_taken_0x19fcac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fcac) {
            ctx->pc = 0x19FCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FCACu;
            // 0x19fcb0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FCB4u;
            goto label_19fcb4;
        }
    }
    ctx->pc = 0x19FCB4u;
label_19fcb4:
    // 0x19fcb4: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x19fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x19fcb8: 0x7010  mfhi        $t6
    ctx->pc = 0x19fcb8u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x19fcbc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19fcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x19fcc0: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x19fcc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x19fcc4: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x19fcc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x19fcc8: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x19fcc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x19fccc: 0x10af0024  beq         $a1, $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x19FCCCu;
    {
        const bool branch_taken_0x19fccc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x19FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FCCCu;
        // 0x19fcd0: 0x25ce0040  addiu       $t6, $t6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fccc) {
            ctx->pc = 0x19FD60u;
            goto label_19fd60;
        }
    }
    ctx->pc = 0x19FCD4u;
    // 0x19fcd4: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x19fcd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x19fcd8: 0x25ae0004  addiu       $t6, $t5, 0x4
    ctx->pc = 0x19fcd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_19fcdc:
    // 0x19fcdc: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x19fcdcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x19fce0: 0x1af700b  movn        $t6, $t5, $t7
    ctx->pc = 0x19fce0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
    // 0x19fce4: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x19fce4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x19fce8: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x19fce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x19fcec: 0x0  nop
    ctx->pc = 0x19fcecu;
    // NOP
    // 0x19fcf0: 0x54affffa  bnel        $a1, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19FCF0u;
    {
        const bool branch_taken_0x19fcf0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x19fcf0) {
            ctx->pc = 0x19FCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FCF0u;
            // 0x19fcf4: 0x25ae0004  addiu       $t6, $t5, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FCDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fcdc;
        }
    }
    ctx->pc = 0x19FCF8u;
label_19fcf8:
    // 0x19fcf8: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x19fcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x19fcfc: 0x15afffe7  bne         $t5, $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x19FCFCu;
    {
        const bool branch_taken_0x19fcfc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x19FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FCFCu;
        // 0x19fd00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fcfc) {
            ctx->pc = 0x19FC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fc9c;
        }
    }
    ctx->pc = 0x19FD04u;
    // 0x19fd04: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x19fd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19fd08: 0x8dec0000  lw          $t4, 0x0($t7)
    ctx->pc = 0x19fd08u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19fd0c: 0x5580000a  bnel        $t4, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x19FD0Cu;
    {
        const bool branch_taken_0x19fd0c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fd0c) {
            ctx->pc = 0x19FD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FD0Cu;
            // 0x19fd10: 0xac8c0004  sw          $t4, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FD38u;
            goto label_19fd38;
        }
    }
    ctx->pc = 0x19FD14u;
    // 0x19fd14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fd18: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FD18u;
    SET_GPR_U32(ctx, 31, 0x19FD20u);
    ctx->pc = 0x19FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD18u;
    // 0x19fd1c: 0x2484c1b0  addiu       $a0, $a0, -0x3E50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FD18u, 0x19FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD20u;
label_19fd20:
    // 0x19fd20: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fd20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fd24: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19fd24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19fd28: 0x2484c170  addiu       $a0, $a0, -0x3E90
    ctx->pc = 0x19fd28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951280));
    // 0x19fd2c: 0x24a5c180  addiu       $a1, $a1, -0x3E80
    ctx->pc = 0x19fd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
    // 0x19fd30: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x19FD30u;
    {
        const bool branch_taken_0x19fd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD30u;
        // 0x19fd34: 0x2406008f  addiu       $a2, $zero, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd30) {
            ctx->pc = 0x19FC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fc7c;
        }
    }
    ctx->pc = 0x19FD38u;
label_19fd38:
    // 0x19fd38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fd3c: 0xade50008  sw          $a1, 0x8($t7)
    ctx->pc = 0x19fd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 5));
    // 0x19fd40: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x19fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x19fd44: 0xaded0004  sw          $t5, 0x4($t7)
    ctx->pc = 0x19fd44u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
    // 0x19fd48: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x19fd48u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x19fd4c: 0xade6000c  sw          $a2, 0xC($t7)
    ctx->pc = 0x19fd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 6));
    // 0x19fd50: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x19fd50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19fd54: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x19fd54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x19fd58: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x19FD58u;
    {
        const bool branch_taken_0x19fd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD58u;
        // 0x19fd5c: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd58) {
            ctx->pc = 0x19FC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fc9c;
        }
    }
    ctx->pc = 0x19FD60u;
label_19fd60:
    // 0x19fd60: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x19FD60u;
    {
        const bool branch_taken_0x19fd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD60u;
        // 0x19fd64: 0x8dcd0000  lw          $t5, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd60) {
            ctx->pc = 0x19FCF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fcf8;
        }
    }
    ctx->pc = 0x19FD68u;
label_19fd68:
    // 0x19fd68: 0x240f0065  addiu       $t7, $zero, 0x65
    ctx->pc = 0x19fd68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x19fd6c: 0xaf001b  divu        $zero, $a1, $t7
    ctx->pc = 0x19fd6cu;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x19fd70: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19FD70u;
    {
        const bool branch_taken_0x19fd70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fd70) {
            ctx->pc = 0x19FD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FD70u;
            // 0x19fd74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FD78u;
            goto label_19fd78;
        }
    }
    ctx->pc = 0x19FD78u;
label_19fd78:
    // 0x19fd78: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x19fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x19fd7c: 0x7010  mfhi        $t6
    ctx->pc = 0x19fd7cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x19fd80: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19fd80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x19fd84: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x19fd84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x19fd88: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x19fd88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x19fd8c: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x19fd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x19fd90: 0x10af0032  beq         $a1, $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x19FD90u;
    {
        const bool branch_taken_0x19fd90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x19FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD90u;
        // 0x19fd94: 0x25ca0040  addiu       $t2, $t6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd90) {
            ctx->pc = 0x19FE5Cu;
            goto label_19fe5c;
        }
    }
    ctx->pc = 0x19FD98u;
    // 0x19fd98: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x19fd98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x19fd9c: 0x25ae0004  addiu       $t6, $t5, 0x4
    ctx->pc = 0x19fd9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_19fda0:
    // 0x19fda0: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x19fda0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fda4: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x19fda4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x19fda8: 0x1cf500a  movz        $t2, $t6, $t7
    ctx->pc = 0x19fda8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 14));
    // 0x19fdac: 0x8d4d0000  lw          $t5, 0x0($t2)
    ctx->pc = 0x19fdacu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x19fdb0: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x19fdb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x19fdb4: 0x14affffa  bne         $a1, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19FDB4u;
    {
        const bool branch_taken_0x19fdb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x19FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDB4u;
        // 0x19fdb8: 0x25ae0004  addiu       $t6, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fdb4) {
            ctx->pc = 0x19FDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fda0;
        }
    }
    ctx->pc = 0x19FDBCu;
label_19fdbc:
    // 0x19fdbc: 0x248e0010  addiu       $t6, $a0, 0x10
    ctx->pc = 0x19fdbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x19fdc0: 0x11ae000d  beq         $t5, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x19FDC0u;
    {
        const bool branch_taken_0x19fdc0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDC0u;
        // 0x19fdc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fdc0) {
            ctx->pc = 0x19FDF8u;
            goto label_19fdf8;
        }
    }
    ctx->pc = 0x19FDC8u;
    // 0x19fdc8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x19fdc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x19fdcc: 0x55ee000c  bnel        $t7, $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x19FDCCu;
    {
        const bool branch_taken_0x19fdcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x19fdcc) {
            ctx->pc = 0x19FDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FDCCu;
            // 0x19fdd0: 0x8dac0004  lw          $t4, 0x4($t5) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FE00u;
            goto label_19fe00;
        }
    }
    ctx->pc = 0x19FDD4u;
    // 0x19fdd4: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x19fdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x19fdd8: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x19fdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
label_19fddc:
    // 0x19fddc: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x19fddcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19fde0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fde4: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x19fde4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x19fde8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x19fde8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19fdec: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x19fdecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x19fdf0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19fdf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19fdf4: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x19fdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
label_19fdf8:
    // 0x19fdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x19FDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FE00u;
label_19fe00:
    // 0x19fe00: 0x518efff6  beql        $t4, $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x19FE00u;
    {
        const bool branch_taken_0x19fe00 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 14));
        if (branch_taken_0x19fe00) {
            ctx->pc = 0x19FE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FE00u;
            // 0x19fe04: 0xad4f0000  sw          $t7, 0x0($t2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FDDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fddc;
        }
    }
    ctx->pc = 0x19FE08u;
    // 0x19fe08: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x19fe08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19fe0c: 0x11ee0011  beq         $t7, $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x19FE0Cu;
    {
        const bool branch_taken_0x19fe0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x19FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE0Cu;
        // 0x19fe10: 0x25ab0004  addiu       $t3, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe0c) {
            ctx->pc = 0x19FE54u;
            goto label_19fe54;
        }
    }
    ctx->pc = 0x19FE14u;
    // 0x19fe14: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x19fe14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_19fe18:
    // 0x19fe18: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x19fe18u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19fe1c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x19fe1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19fe20: 0x0  nop
    ctx->pc = 0x19fe20u;
    // NOP
    // 0x19fe24: 0x0  nop
    ctx->pc = 0x19fe24u;
    // NOP
    // 0x19fe28: 0x0  nop
    ctx->pc = 0x19fe28u;
    // NOP
    // 0x19fe2c: 0x55eefffa  bnel        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19FE2Cu;
    {
        const bool branch_taken_0x19fe2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x19fe2c) {
            ctx->pc = 0x19FE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FE2Cu;
            // 0x19fe30: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fe18;
        }
    }
    ctx->pc = 0x19FE34u;
label_19fe34:
    // 0x19fe34: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x19fe34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x19fe38: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x19fe38u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
    // 0x19fe3c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19fe3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x19fe40: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x19fe40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x19fe44: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x19fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x19fe48: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x19fe48u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x19fe4c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x19FE4Cu;
    {
        const bool branch_taken_0x19fe4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE4Cu;
        // 0x19fe50: 0xad4c0000  sw          $t4, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe4c) {
            ctx->pc = 0x19FDDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fddc;
        }
    }
    ctx->pc = 0x19FE54u;
label_19fe54:
    // 0x19fe54: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x19FE54u;
    {
        const bool branch_taken_0x19fe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE54u;
        // 0x19fe58: 0x8d6c0000  lw          $t4, 0x0($t3) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe54) {
            ctx->pc = 0x19FE34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fe34;
        }
    }
    ctx->pc = 0x19FE5Cu;
label_19fe5c:
    // 0x19fe5c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x19FE5Cu;
    {
        const bool branch_taken_0x19fe5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE5Cu;
        // 0x19fe60: 0x8d4d0000  lw          $t5, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe5c) {
            ctx->pc = 0x19FDBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fdbc;
        }
    }
    ctx->pc = 0x19FE64u;
    // 0x19fe64: 0x0  nop
    ctx->pc = 0x19fe64u;
    // NOP
    // 0x19fe68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fe6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fe6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fe70: 0xc092e92  jal         func_24BA48
    ctx->pc = 0x19FE70u;
    SET_GPR_U32(ctx, 31, 0x19FE78u);
    ctx->pc = 0x24BA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA48u, 0x19FE70u, 0x19FE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE78u;
label_19fe78:
    // 0x19fe78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fe78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fe7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x19fe7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19fe80: 0x3e00008  jr          $ra
    ctx->pc = 0x19FE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE80u;
        // 0x19fe84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FE88u;
}

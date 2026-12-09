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

// Function: sub_0010DDC0
// Address: 0x10ddc0 - 0x10df40
void sub_0010DDC0_0x10ddc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010DDC0_0x10ddc0");
#endif

    switch (ctx->pc) {
        case 0x10de00u: goto label_10de00;
        case 0x10de10u: goto label_10de10;
        case 0x10de20u: goto label_10de20;
        case 0x10de30u: goto label_10de30;
        case 0x10de4cu: goto label_10de4c;
        case 0x10de64u: goto label_10de64;
        case 0x10de90u: goto label_10de90;
        case 0x10deb0u: goto label_10deb0;
        case 0x10debcu: goto label_10debc;
        case 0x10defcu: goto label_10defc;
        case 0x10df08u: goto label_10df08;
        case 0x10df10u: goto label_10df10;
        case 0x10df28u: goto label_10df28;
        default: break;
    }

    ctx->pc = 0x10ddc0u;

    // 0x10ddc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10ddc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10ddc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ddc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10ddc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10ddcc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10ddccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10ddd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10ddd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ddd4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10ddd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10ddd8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10ddd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dddc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x10dddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x10dde0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10dde0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dde4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x10dde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x10dde8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10dde8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ddec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10ddecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10ddf0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x10ddf0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ddf4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x10ddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x10ddf8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x10ddf8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ddfc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10ddfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_10de00:
    // 0x10de00: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x10de00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x10de04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10de04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10de08: 0xc0808a0  jal         func_202280
    ctx->pc = 0x10DE08u;
    SET_GPR_U32(ctx, 31, 0x10DE10u);
    ctx->pc = 0x10DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DE08u;
    // 0x10de0c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x10DE08u, 0x10DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DE10u;
label_10de10:
    // 0x10de10: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x10DE10u;
    {
        const bool branch_taken_0x10de10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE10u;
        // 0x10de14: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10de10) {
            ctx->pc = 0x10DF28u;
            goto label_10df28;
        }
    }
    ctx->pc = 0x10DE18u;
    // 0x10de18: 0x26140084  addiu       $s4, $s0, 0x84
    ctx->pc = 0x10de18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10de1c: 0x340f8110  ori         $t7, $zero, 0x8110
    ctx->pc = 0x10de1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33040);
label_10de20:
    // 0x10de20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x10de20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10de24: 0x2cf8021  addu        $s0, $s6, $t7
    ctx->pc = 0x10de24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x10de28: 0x3415800c  ori         $s5, $zero, 0x800C
    ctx->pc = 0x10de28u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32780);
    // 0x10de2c: 0x26d1010c  addiu       $s1, $s6, 0x10C
    ctx->pc = 0x10de2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 268));
label_10de30:
    // 0x10de30: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x10de30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10de34: 0x55f30016  bnel        $t7, $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x10DE34u;
    {
        const bool branch_taken_0x10de34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        if (branch_taken_0x10de34) {
            ctx->pc = 0x10DE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DE34u;
            // 0x10de38: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DE90u;
            goto label_10de90;
        }
    }
    ctx->pc = 0x10DE3Cu;
    // 0x10de3c: 0x2352021  addu        $a0, $s1, $s5
    ctx->pc = 0x10de3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x10de40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10de40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10de44: 0xc0808a0  jal         func_202280
    ctx->pc = 0x10DE44u;
    SET_GPR_U32(ctx, 31, 0x10DE4Cu);
    ctx->pc = 0x10DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DE44u;
    // 0x10de48: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x10DE44u, 0x10DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DE4Cu;
label_10de4c:
    // 0x10de4c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x10DE4Cu;
    {
        const bool branch_taken_0x10de4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10de4c) {
            ctx->pc = 0x10DE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DE4Cu;
            // 0x10de50: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DE90u;
            goto label_10de90;
        }
    }
    ctx->pc = 0x10DE54u;
    // 0x10de54: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x10de54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10de58: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x10de58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10de5c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10de5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10de60: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x10de60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_10de64:
    // 0x10de64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10de64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10de68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10de68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10de6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10de6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10de70: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10de70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10de74: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10de74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10de78: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x10de78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10de7c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x10de7cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10de80: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x10de80u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x10de84: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10de84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10de88: 0x3e00008  jr          $ra
    ctx->pc = 0x10DE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE88u;
        // 0x10de8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10DE90u;
label_10de90:
    // 0x10de90: 0x2610010c  addiu       $s0, $s0, 0x10C
    ctx->pc = 0x10de90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 268));
    // 0x10de94: 0x2e4f0080  sltiu       $t7, $s2, 0x80
    ctx->pc = 0x10de94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10de98: 0x15e0ffe5  bnez        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x10DE98u;
    {
        const bool branch_taken_0x10de98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE98u;
        // 0x10de9c: 0x2631010c  addiu       $s1, $s1, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10de98) {
            ctx->pc = 0x10DE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10de30;
        }
    }
    ctx->pc = 0x10DEA0u;
    // 0x10dea0: 0x340f8110  ori         $t7, $zero, 0x8110
    ctx->pc = 0x10dea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33040);
    // 0x10dea4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x10dea4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10dea8: 0x2cf7021  addu        $t6, $s6, $t7
    ctx->pc = 0x10dea8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x10deac: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x10deacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_10deb0:
    // 0x10deb0: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x10DEB0u;
    {
        const bool branch_taken_0x10deb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DEB0u;
        // 0x10deb4: 0x25ce010c  addiu       $t6, $t6, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10deb0) {
            ctx->pc = 0x10DF10u;
            goto label_10df10;
        }
    }
    ctx->pc = 0x10DEB8u;
    // 0x10deb8: 0x1a0b82d  daddu       $s7, $t5, $zero
    ctx->pc = 0x10deb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_10debc:
    // 0x10debc: 0x12e00012  beqz        $s7, . + 4 + (0x12 << 2)
    ctx->pc = 0x10DEBCu;
    {
        const bool branch_taken_0x10debc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DEBCu;
        // 0x10dec0: 0x2404010c  addiu       $a0, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10debc) {
            ctx->pc = 0x10DF08u;
            goto label_10df08;
        }
    }
    ctx->pc = 0x10DEC4u;
    // 0x10dec4: 0x340d8004  ori         $t5, $zero, 0x8004
    ctx->pc = 0x10dec4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dec8: 0x2e42018  mult        $a0, $s7, $a0
    ctx->pc = 0x10dec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x10decc: 0x340c8008  ori         $t4, $zero, 0x8008
    ctx->pc = 0x10deccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10ded0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ded0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ded4: 0x340e800c  ori         $t6, $zero, 0x800C
    ctx->pc = 0x10ded4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32780);
    // 0x10ded8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10ded8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dedc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x10dedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10dee0: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x10dee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x10dee4: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x10dee4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x10dee8: 0x8c6021  addu        $t4, $a0, $t4
    ctx->pc = 0x10dee8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x10deec: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x10deecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x10def0: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10def0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10def4: 0xc08090e  jal         func_202438
    ctx->pc = 0x10DEF4u;
    SET_GPR_U32(ctx, 31, 0x10DEFCu);
    ctx->pc = 0x10DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DEF4u;
    // 0x10def8: 0xad930000  sw          $s3, 0x0($t4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x10DEF4u, 0x10DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DEFCu;
label_10defc:
    // 0x10defc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x10defcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df00: 0xc0438e8  jal         func_10E3A0
    ctx->pc = 0x10DF00u;
    SET_GPR_U32(ctx, 31, 0x10DF08u);
    ctx->pc = 0x10DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DF00u;
    // 0x10df04: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E3A0u, 0x10DF00u, 0x10DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DF08u;
label_10df08:
    // 0x10df08: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x10DF08u;
    {
        const bool branch_taken_0x10df08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF08u;
        // 0x10df0c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df08) {
            ctx->pc = 0x10DE64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10de64;
        }
    }
    ctx->pc = 0x10DF10u;
label_10df10:
    // 0x10df10: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x10df10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x10df14: 0x2daf0080  sltiu       $t7, $t5, 0x80
    ctx->pc = 0x10df14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10df18: 0x55e0ffe5  bnel        $t7, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x10DF18u;
    {
        const bool branch_taken_0x10df18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10df18) {
            ctx->pc = 0x10DF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10DF18u;
            // 0x10df1c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10DEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10deb0;
        }
    }
    ctx->pc = 0x10DF20u;
    // 0x10df20: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x10DF20u;
    {
        const bool branch_taken_0x10df20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10df20) {
            ctx->pc = 0x10DEBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10debc;
        }
    }
    ctx->pc = 0x10DF28u;
label_10df28:
    // 0x10df28: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x10df28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x10df2c: 0x15e0ffb4  bnez        $t7, . + 4 + (-0x4C << 2)
    ctx->pc = 0x10DF2Cu;
    {
        const bool branch_taken_0x10df2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF2Cu;
        // 0x10df30: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df2c) {
            ctx->pc = 0x10DE00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10de00;
        }
    }
    ctx->pc = 0x10DF34u;
    // 0x10df34: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x10DF34u;
    {
        const bool branch_taken_0x10df34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF34u;
        // 0x10df38: 0x340f8110  ori         $t7, $zero, 0x8110 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33040);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df34) {
            ctx->pc = 0x10DE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10de20;
        }
    }
    ctx->pc = 0x10DF3Cu;
    // 0x10df3c: 0x0  nop
    ctx->pc = 0x10df3cu;
    // NOP
    ctx->pc = 0x10df40u;
}

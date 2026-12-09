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

// Function: sub_0014DB68
// Address: 0x14db68 - 0x14dcd8
void sub_0014DB68_0x14db68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DB68_0x14db68");
#endif

    switch (ctx->pc) {
        case 0x14dbe4u: goto label_14dbe4;
        case 0x14dc00u: goto label_14dc00;
        case 0x14dc24u: goto label_14dc24;
        case 0x14dc34u: goto label_14dc34;
        case 0x14dc44u: goto label_14dc44;
        case 0x14dc58u: goto label_14dc58;
        case 0x14dc88u: goto label_14dc88;
        case 0x14dca0u: goto label_14dca0;
        case 0x14dcb8u: goto label_14dcb8;
        default: break;
    }

    ctx->pc = 0x14db68u;

    // 0x14db68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14db68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14db6c: 0x56900  sll         $t5, $a1, 4
    ctx->pc = 0x14db6cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14db70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14db70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14db74: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x14db74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x14db78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14db78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14db7c: 0x25ce30a0  addiu       $t6, $t6, 0x30A0
    ctx->pc = 0x14db7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12448));
    // 0x14db80: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14db80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14db84: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14db84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14db88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14db88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db8c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14db8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14db90: 0x1c0902d  daddu       $s2, $t6, $zero
    ctx->pc = 0x14db90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db94: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14db94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14db98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14db98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db9c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x14db9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x14dba0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x14dba0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dba4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x14dba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x14dba8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x14dba8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14dbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14dbb0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x14dbb0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbb4: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14dbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14dbb8: 0x8c960028  lw          $s6, 0x28($a0)
    ctx->pc = 0x14dbb8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14dbbc: 0x8ecc0058  lw          $t4, 0x58($s6)
    ctx->pc = 0x14dbbcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
    // 0x14dbc0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x14dbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbc4: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14dbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14dbc8: 0x8dec000c  lw          $t4, 0xC($t7)
    ctx->pc = 0x14dbc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x14dbcc: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x14dbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbd0: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x14dbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14dbd4: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x14dbd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x14dbd8: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x14dbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14dbdc: 0xc08090e  jal         func_202438
    ctx->pc = 0x14DBDCu;
    SET_GPR_U32(ctx, 31, 0x14DBE4u);
    ctx->pc = 0x14DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DBDCu;
    // 0x14dbe0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14DBDCu, 0x14DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBE4u;
label_14dbe4:
    // 0x14dbe4: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14dbe4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14dbe8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14DBE8u;
    {
        const bool branch_taken_0x14dbe8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DBE8u;
        // 0x14dbec: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dbe8) {
            ctx->pc = 0x14DC00u;
            goto label_14dc00;
        }
    }
    ctx->pc = 0x14DBF0u;
    // 0x14dbf0: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14dbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14dbf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14dbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbf8: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14DBF8u;
    SET_GPR_U32(ctx, 31, 0x14DC00u);
    ctx->pc = 0x14DBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DBF8u;
    // 0x14dbfc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14DBF8u, 0x14DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC00u;
label_14dc00:
    // 0x14dc00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14dc00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14dc04: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14dc04u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14dc08: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14DC08u;
    {
        const bool branch_taken_0x14dc08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC08u;
        // 0x14dc0c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc08) {
            ctx->pc = 0x14DBE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dbe4;
        }
    }
    ctx->pc = 0x14DC10u;
    // 0x14dc10: 0x8ecf0058  lw          $t7, 0x58($s6)
    ctx->pc = 0x14dc10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
    // 0x14dc14: 0x6600028  bltz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x14DC14u;
    {
        const bool branch_taken_0x14dc14 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x14DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC14u;
        // 0x14dc18: 0x8ded0000  lw          $t5, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc14) {
            ctx->pc = 0x14DCB8u;
            goto label_14dcb8;
        }
    }
    ctx->pc = 0x14DC1Cu;
    // 0x14dc1c: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x14dc1cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14dc20: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14dc20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14dc24:
    // 0x14dc24: 0x680001e  bltz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x14DC24u;
    {
        const bool branch_taken_0x14dc24 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x14DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC24u;
        // 0x14dc28: 0x147042  srl         $t6, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc24) {
            ctx->pc = 0x14DCA0u;
            goto label_14dca0;
        }
    }
    ctx->pc = 0x14DC2Cu;
    // 0x14dc2c: 0x44946800  mtc1        $s4, $f13
    ctx->pc = 0x14dc2cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14dc30: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14dc30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_14dc34:
    // 0x14dc34: 0x6a00014  bltz        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x14DC34u;
    {
        const bool branch_taken_0x14dc34 = (GPR_S64(ctx, 21) < 0);
        ctx->pc = 0x14DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC34u;
        // 0x14dc38: 0x157042  srl         $t6, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc34) {
            ctx->pc = 0x14DC88u;
            goto label_14dc88;
        }
    }
    ctx->pc = 0x14DC3Cu;
    // 0x14dc3c: 0x44957000  mtc1        $s5, $f14
    ctx->pc = 0x14dc3cu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14dc40: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14dc40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_14dc44:
    // 0x14dc44: 0x8da40034  lw          $a0, 0x34($t5)
    ctx->pc = 0x14dc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 52)));
    // 0x14dc48: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14dc48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14dc4c: 0x17302b  sltu        $a2, $zero, $s7
    ctx->pc = 0x14dc4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x14dc50: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14DC50u;
    SET_GPR_U32(ctx, 31, 0x14DC58u);
    ctx->pc = 0x14DC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DC50u;
    // 0x14dc54: 0x24a530a0  addiu       $a1, $a1, 0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14DC50u, 0x14DC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC58u;
label_14dc58:
    // 0x14dc58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14dc58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14dc5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14dc5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dc60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14dc60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14dc64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14dc64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14dc68: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14dc68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14dc6c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14dc6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14dc70: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14dc70u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14dc74: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x14dc74u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14dc78: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x14dc78u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14dc7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14dc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14dc80: 0x3e00008  jr          $ra
    ctx->pc = 0x14DC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC80u;
        // 0x14dc84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DC88u;
label_14dc88:
    // 0x14dc88: 0x32af0001  andi        $t7, $s5, 0x1
    ctx->pc = 0x14dc88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x14dc8c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14dc8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14dc90: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x14dc90u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14dc94: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14dc94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x14dc98: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x14DC98u;
    {
        const bool branch_taken_0x14dc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC98u;
        // 0x14dc9c: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc98) {
            ctx->pc = 0x14DC44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dc44;
        }
    }
    ctx->pc = 0x14DCA0u;
label_14dca0:
    // 0x14dca0: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x14dca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x14dca4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14dca4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14dca8: 0x448f6800  mtc1        $t7, $f13
    ctx->pc = 0x14dca8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14dcac: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14dcacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x14dcb0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x14DCB0u;
    {
        const bool branch_taken_0x14dcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DCB0u;
        // 0x14dcb4: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dcb0) {
            ctx->pc = 0x14DC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dc34;
        }
    }
    ctx->pc = 0x14DCB8u;
label_14dcb8:
    // 0x14dcb8: 0x137042  srl         $t6, $s3, 1
    ctx->pc = 0x14dcb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x14dcbc: 0x326f0001  andi        $t7, $s3, 0x1
    ctx->pc = 0x14dcbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x14dcc0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14dcc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14dcc4: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14dcc4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14dcc8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14dcc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x14dccc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x14DCCCu;
    {
        const bool branch_taken_0x14dccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DCCCu;
        // 0x14dcd0: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dccc) {
            ctx->pc = 0x14DC24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dc24;
        }
    }
    ctx->pc = 0x14DCD4u;
    // 0x14dcd4: 0x0  nop
    ctx->pc = 0x14dcd4u;
    // NOP
    ctx->pc = 0x14dcd8u;
}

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

// Function: sub_00111F78
// Address: 0x111f78 - 0x1120a0
void sub_00111F78_0x111f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111F78_0x111f78");
#endif

    switch (ctx->pc) {
        case 0x111fccu: goto label_111fcc;
        case 0x112018u: goto label_112018;
        case 0x112020u: goto label_112020;
        case 0x11203cu: goto label_11203c;
        default: break;
    }

    ctx->pc = 0x111f78u;

    // 0x111f78: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x111f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x111f7c: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x111f7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x111f80: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x111f80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x111f84: 0x91ae05f0  lbu         $t6, 0x5F0($t5)
    ctx->pc = 0x111f84u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1520)));
    // 0x111f88: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x111F88u;
    {
        const bool branch_taken_0x111f88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x111F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F88u;
        // 0x111f8c: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111f88) {
            ctx->pc = 0x111FCCu;
            goto label_111fcc;
        }
    }
    ctx->pc = 0x111F90u;
    // 0x111f90: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x111f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x111f94: 0x14af000d  bne         $a1, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x111F94u;
    {
        const bool branch_taken_0x111f94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x111F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F94u;
        // 0x111f98: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111f94) {
            ctx->pc = 0x111FCCu;
            goto label_111fcc;
        }
    }
    ctx->pc = 0x111F9Cu;
    // 0x111f9c: 0x25ae00c0  addiu       $t6, $t5, 0xC0
    ctx->pc = 0x111f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 192));
    // 0x111fa0: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x111fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111fa4: 0x8dcf0180  lw          $t7, 0x180($t6)
    ctx->pc = 0x111fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
    // 0x111fa8: 0x8dcd01dc  lw          $t5, 0x1DC($t6)
    ctx->pc = 0x111fa8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 476)));
    // 0x111fac: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x111facu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x111fb0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x111fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x111fb4: 0x39ad0001  xori        $t5, $t5, 0x1
    ctx->pc = 0x111fb4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)1);
    // 0x111fb8: 0x1cf600a  movz        $t4, $t6, $t7
    ctx->pc = 0x111fb8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x111fbc: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x111fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x111fc0: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x111fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x111FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111FC4u;
        // 0x111fc8: 0x1ed100a  movz        $v0, $t7, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111FCCu;
label_111fcc:
    // 0x111fcc: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x111fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x111fd0: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x111fd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x111fd4: 0x91ae05f1  lbu         $t6, 0x5F1($t5)
    ctx->pc = 0x111fd4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1521)));
    // 0x111fd8: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x111FD8u;
    {
        const bool branch_taken_0x111fd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x111fd8) {
            ctx->pc = 0x112018u;
            goto label_112018;
        }
    }
    ctx->pc = 0x111FE0u;
    // 0x111fe0: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x111fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x111fe4: 0x14af000c  bne         $a1, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x111FE4u;
    {
        const bool branch_taken_0x111fe4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x111FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111FE4u;
        // 0x111fe8: 0x25ae00c0  addiu       $t6, $t5, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111fe4) {
            ctx->pc = 0x112018u;
            goto label_112018;
        }
    }
    ctx->pc = 0x111FECu;
    // 0x111fec: 0x8dcf0180  lw          $t7, 0x180($t6)
    ctx->pc = 0x111fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
    // 0x111ff0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x111ff0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111ff4: 0x8dcc01dc  lw          $t4, 0x1DC($t6)
    ctx->pc = 0x111ff4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 476)));
    // 0x111ff8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x111ff8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x111ffc: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x111ffcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x112000: 0x398c0002  xori        $t4, $t4, 0x2
    ctx->pc = 0x112000u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)2);
    // 0x112004: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x112004u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x112008: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x112008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x11200c: 0x1ec680a  movz        $t5, $t7, $t4
    ctx->pc = 0x11200cu;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x112010: 0x3e00008  jr          $ra
    ctx->pc = 0x112010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112010u;
        // 0x112014: 0x25a20003  addiu       $v0, $t5, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112018u;
label_112018:
    // 0x112018: 0x3e00008  jr          $ra
    ctx->pc = 0x112018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112018u;
        // 0x11201c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112020u;
label_112020:
    // 0x112020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112024: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112028: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x112028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11202c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11202cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x112030: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x112030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112034: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x112034u;
    SET_GPR_U32(ctx, 31, 0x11203Cu);
    ctx->pc = 0x112038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112034u;
    // 0x112038: 0xc58823  subu        $s1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x112034u, 0x11203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11203Cu;
label_11203c:
    // 0x11203c: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11203cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x112040: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x112040u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x112044: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x112044u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x112048: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x112048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11204c: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11204cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x112050: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x112050u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x112054: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x112054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112058: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x112058u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11205c: 0x25efa0a0  addiu       $t7, $t7, -0x5F60
    ctx->pc = 0x11205cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942880));
    // 0x112060: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x112060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x112064: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x112064u;
    { uint32_t bits = FAST_READ32(0x37A0A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112068: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x112068u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11206c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11206cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x112070: 0x25efa0a4  addiu       $t7, $t7, -0x5F5C
    ctx->pc = 0x112070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942884));
    // 0x112074: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x112074u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x112078: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x112078u;
    { uint32_t bits = FAST_READ32(0x37A0A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11207c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11207cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x112080: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x112080u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x112084: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x112084u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x112088: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x112088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x11208c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11208cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112090: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112090u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x112094: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112098: 0x3e00008  jr          $ra
    ctx->pc = 0x112098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112098u;
        // 0x11209c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1120A0u;
}

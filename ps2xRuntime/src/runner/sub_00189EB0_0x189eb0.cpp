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

// Function: sub_00189EB0
// Address: 0x189eb0 - 0x189fc8
void sub_00189EB0_0x189eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189EB0_0x189eb0");
#endif

    switch (ctx->pc) {
        case 0x189ef0u: goto label_189ef0;
        case 0x189ef8u: goto label_189ef8;
        case 0x189f0cu: goto label_189f0c;
        case 0x189f20u: goto label_189f20;
        case 0x189f38u: goto label_189f38;
        case 0x189f54u: goto label_189f54;
        case 0x189f74u: goto label_189f74;
        case 0x189f78u: goto label_189f78;
        case 0x189f90u: goto label_189f90;
        case 0x189fa8u: goto label_189fa8;
        case 0x189fc0u: goto label_189fc0;
        default: break;
    }

    ctx->pc = 0x189eb0u;

    // 0x189eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x189eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x189eb4: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x189eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x189eb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x189eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x189ebc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x189ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189ec0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x189ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x189ec4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x189ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x189ec8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x189ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189ecc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x189eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x189ed0: 0x24911400  addiu       $s1, $a0, 0x1400
    ctx->pc = 0x189ed0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    // 0x189ed4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x189ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x189ed8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x189ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189edc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x189edcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189ee0: 0x8c8e1600  lw          $t6, 0x1600($a0)
    ctx->pc = 0x189ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5632)));
    // 0x189ee4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x189ee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x189ee8: 0xc0627f2  jal         func_189FC8
    ctx->pc = 0x189EE8u;
    SET_GPR_U32(ctx, 31, 0x189EF0u);
    ctx->pc = 0x189EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EE8u;
    // 0x189eec: 0x8e9021  addu        $s2, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189FC8u, 0x189EE8u, 0x189EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EF0u;
label_189ef0:
    // 0x189ef0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x189EF0u;
    SET_GPR_U32(ctx, 31, 0x189EF8u);
    ctx->pc = 0x189EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189EF0u;
    // 0x189ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x189EF0u, 0x189EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EF8u;
label_189ef8:
    // 0x189ef8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x189EF8u;
    {
        const bool branch_taken_0x189ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189EF8u;
        // 0x189efc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189ef8) {
            ctx->pc = 0x189F54u;
            goto label_189f54;
        }
    }
    ctx->pc = 0x189F00u;
    // 0x189f00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f04: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x189F04u;
    SET_GPR_U32(ctx, 31, 0x189F0Cu);
    ctx->pc = 0x189F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189F04u;
    // 0x189f08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x189F04u, 0x189F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F0Cu;
label_189f0c:
    // 0x189f0c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x189F0Cu;
    {
        const bool branch_taken_0x189f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189F0Cu;
        // 0x189f10: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189f0c) {
            ctx->pc = 0x189F54u;
            goto label_189f54;
        }
    }
    ctx->pc = 0x189F14u;
    // 0x189f14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x189f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f18: 0xc0805d4  jal         func_201750
    ctx->pc = 0x189F18u;
    SET_GPR_U32(ctx, 31, 0x189F20u);
    ctx->pc = 0x189F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189F18u;
    // 0x189f1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x189F18u, 0x189F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F20u;
label_189f20:
    // 0x189f20: 0xae530020  sw          $s3, 0x20($s2)
    ctx->pc = 0x189f20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 19));
    // 0x189f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x189f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x189f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189f30: 0xc0627f2  jal         func_189FC8
    ctx->pc = 0x189F30u;
    SET_GPR_U32(ctx, 31, 0x189F38u);
    ctx->pc = 0x189F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189F30u;
    // 0x189f34: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189FC8u, 0x189F30u, 0x189F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F38u;
label_189f38:
    // 0x189f38: 0x820e1400  lb          $t6, 0x1400($s0)
    ctx->pc = 0x189f38u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5120)));
    // 0x189f3c: 0x240f003d  addiu       $t7, $zero, 0x3D
    ctx->pc = 0x189f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x189f40: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x189F40u;
    {
        const bool branch_taken_0x189f40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x189F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189F40u;
        // 0x189f44: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189f40) {
            ctx->pc = 0x189F54u;
            goto label_189f54;
        }
    }
    ctx->pc = 0x189F48u;
    // 0x189f48: 0x822f0001  lb          $t7, 0x1($s1)
    ctx->pc = 0x189f48u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x189f4c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x189F4Cu;
    {
        const bool branch_taken_0x189f4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x189F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189F4Cu;
        // 0x189f50: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189f4c) {
            ctx->pc = 0x189F74u;
            goto label_189f74;
        }
    }
    ctx->pc = 0x189F54u;
label_189f54:
    // 0x189f54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189f54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189f58: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x189f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x189f5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189f60: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x189f60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189f64: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x189f64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x189f68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x189f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x189F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189F6Cu;
        // 0x189f70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189F74u;
label_189f74:
    // 0x189f74: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x189f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
label_189f78:
    // 0x189f78: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x189f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x189f7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x189f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f84: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x189f84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189f88: 0xc0627f2  jal         func_189FC8
    ctx->pc = 0x189F88u;
    SET_GPR_U32(ctx, 31, 0x189F90u);
    ctx->pc = 0x189F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189F88u;
    // 0x189f8c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189FC8u, 0x189F88u, 0x189F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F90u;
label_189f90:
    // 0x189f90: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x189F90u;
    {
        const bool branch_taken_0x189f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x189f90) {
            ctx->pc = 0x189F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189F90u;
            // 0x189f94: 0x8e0f1600  lw          $t7, 0x1600($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189FA8u;
            goto label_189fa8;
        }
    }
    ctx->pc = 0x189F98u;
    // 0x189f98: 0x8e4f0024  lw          $t7, 0x24($s2)
    ctx->pc = 0x189f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x189f9c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x189f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x189fa0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x189FA0u;
    {
        const bool branch_taken_0x189fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FA0u;
        // 0x189fa4: 0xae4f0024  sw          $t7, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fa0) {
            ctx->pc = 0x189F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189f78;
        }
    }
    ctx->pc = 0x189FA8u;
label_189fa8:
    // 0x189fa8: 0x240e0080  addiu       $t6, $zero, 0x80
    ctx->pc = 0x189fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x189fac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x189facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x189fb0: 0x15ee0003  bne         $t7, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x189FB0u;
    {
        const bool branch_taken_0x189fb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x189FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FB0u;
        // 0x189fb4: 0xae0f1600  sw          $t7, 0x1600($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5632), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fb0) {
            ctx->pc = 0x189FC0u;
            goto label_189fc0;
        }
    }
    ctx->pc = 0x189FB8u;
    // 0x189fb8: 0xc07f5b2  jal         func_1FD6C8
    ctx->pc = 0x189FB8u;
    SET_GPR_U32(ctx, 31, 0x189FC0u);
    ctx->pc = 0x189FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189FB8u;
    // 0x189fbc: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6C8u, 0x189FB8u, 0x189FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189FC0u;
label_189fc0:
    // 0x189fc0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x189FC0u;
    {
        const bool branch_taken_0x189fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FC0u;
        // 0x189fc4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fc0) {
            ctx->pc = 0x189F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189f54;
        }
    }
    ctx->pc = 0x189FC8u;
}

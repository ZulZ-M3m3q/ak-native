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

// Function: sub_00152070
// Address: 0x152070 - 0x1521c0
void sub_00152070_0x152070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152070_0x152070");
#endif

    switch (ctx->pc) {
        case 0x1520a0u: goto label_1520a0;
        case 0x1520a4u: goto label_1520a4;
        case 0x1520b0u: goto label_1520b0;
        case 0x1520c4u: goto label_1520c4;
        case 0x1520ccu: goto label_1520cc;
        case 0x15210cu: goto label_15210c;
        case 0x152110u: goto label_152110;
        case 0x152114u: goto label_152114;
        case 0x15211cu: goto label_15211c;
        case 0x152128u: goto label_152128;
        case 0x152144u: goto label_152144;
        case 0x15214cu: goto label_15214c;
        case 0x152154u: goto label_152154;
        case 0x152164u: goto label_152164;
        case 0x15216cu: goto label_15216c;
        case 0x15217cu: goto label_15217c;
        case 0x152190u: goto label_152190;
        case 0x152198u: goto label_152198;
        default: break;
    }

    ctx->pc = 0x152070u;

    // 0x152070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x152074: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x152074u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152078: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15207c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15207cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x152080: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x152080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x152084: 0x11cd0013  beq         $t6, $t5, . + 4 + (0x13 << 2)
    ctx->pc = 0x152084u;
    {
        const bool branch_taken_0x152084 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x152088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152084u;
        // 0x152088: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152084) {
            ctx->pc = 0x1520D4u;
            goto label_1520d4;
        }
    }
    ctx->pc = 0x15208Cu;
    // 0x15208c: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x15208cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x152090: 0x51e00041  beql        $t7, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x152090u;
    {
        const bool branch_taken_0x152090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x152090) {
            ctx->pc = 0x152094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152090u;
            // 0x152094: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152198u;
            goto label_152198;
        }
    }
    ctx->pc = 0x152098u;
    // 0x152098: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x152098u;
    {
        const bool branch_taken_0x152098 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x152098) {
            ctx->pc = 0x15209Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152098u;
            // 0x15209c: 0x908f0040  lbu         $t7, 0x40($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1520B0u;
            goto label_1520b0;
        }
    }
    ctx->pc = 0x1520A0u;
label_1520a0:
    // 0x1520a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1520a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1520a4:
    // 0x1520a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1520a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1520a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1520A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1520ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1520A8u;
        // 0x1520ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1520A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1520B0u;
label_1520b0:
    // 0x1520b0: 0x15e0002c  bnez        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x1520B0u;
    {
        const bool branch_taken_0x1520b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1520B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1520B0u;
        // 0x1520b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1520b0) {
            ctx->pc = 0x152164u;
            goto label_152164;
        }
    }
    ctx->pc = 0x1520B8u;
    // 0x1520b8: 0x8c840244  lw          $a0, 0x244($a0)
    ctx->pc = 0x1520b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 580)));
    // 0x1520bc: 0xc04fb22  jal         func_13EC88
    ctx->pc = 0x1520BCu;
    SET_GPR_U32(ctx, 31, 0x1520C4u);
    ctx->pc = 0x1520C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1520BCu;
    // 0x1520c0: 0x8e050248  lw          $a1, 0x248($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC88u, 0x1520BCu, 0x1520C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1520C4u;
label_1520c4:
    // 0x1520c4: 0xae02024c  sw          $v0, 0x24C($s0)
    ctx->pc = 0x1520c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 588), GPR_U32(ctx, 2));
    // 0x1520c8: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x1520c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1520cc:
    // 0x1520cc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1520ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1520d0: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x1520d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_1520d4:
    // 0x1520d4: 0xc6010250  lwc1        $f1, 0x250($s0)
    ctx->pc = 0x1520d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1520d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1520d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1520dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1520dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1520e0: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x1520E0u;
    {
        const bool branch_taken_0x1520e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1520e0) {
            ctx->pc = 0x1520E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1520E0u;
            // 0x1520e4: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152110u;
            goto label_152110;
        }
    }
    ctx->pc = 0x1520E8u;
    // 0x1520e8: 0xc6000254  lwc1        $f0, 0x254($s0)
    ctx->pc = 0x1520e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1520ec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1520ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1520f0: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x1520F0u;
    {
        const bool branch_taken_0x1520f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1520f0) {
            ctx->pc = 0x15214Cu;
            goto label_15214c;
        }
    }
    ctx->pc = 0x1520F8u;
    // 0x1520f8: 0x920f0040  lbu         $t7, 0x40($s0)
    ctx->pc = 0x1520f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1520fc: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1520FCu;
    {
        const bool branch_taken_0x1520fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1520fc) {
            ctx->pc = 0x152100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1520FCu;
            // 0x152100: 0xae00024c  sw          $zero, 0x24C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 588), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15211Cu;
            goto label_15211c;
        }
    }
    ctx->pc = 0x152104u;
    // 0x152104: 0xc04fbcc  jal         func_13EF30
    ctx->pc = 0x152104u;
    SET_GPR_U32(ctx, 31, 0x15210Cu);
    ctx->pc = 0x152108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152104u;
    // 0x152108: 0x8e04024c  lw          $a0, 0x24C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EF30u, 0x152104u, 0x15210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15210Cu;
label_15210c:
    // 0x15210c: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x15210cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_152110:
    // 0x152110: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x152110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_152114:
    // 0x152114: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x152114u;
    {
        const bool branch_taken_0x152114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152114u;
        // 0x152118: 0xae0f0030  sw          $t7, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152114) {
            ctx->pc = 0x1520A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1520a0;
        }
    }
    ctx->pc = 0x15211Cu;
label_15211c:
    // 0x15211c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x15211cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x152120: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x152120u;
    SET_GPR_U32(ctx, 31, 0x152128u);
    ctx->pc = 0x152124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152120u;
    // 0x152124: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x152120u, 0x152128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152128u;
label_152128:
    // 0x152128: 0x820f0141  lb          $t7, 0x141($s0)
    ctx->pc = 0x152128u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 321)));
    // 0x15212c: 0x11e0fff7  beqz        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x15212Cu;
    {
        const bool branch_taken_0x15212c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x152130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15212Cu;
        // 0x152130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15212c) {
            ctx->pc = 0x15210Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15210c;
        }
    }
    ctx->pc = 0x152134u;
    // 0x152134: 0x26040141  addiu       $a0, $s0, 0x141
    ctx->pc = 0x152134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 321));
    // 0x152138: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x152138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15213c: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x15213Cu;
    SET_GPR_U32(ctx, 31, 0x152144u);
    ctx->pc = 0x152140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15213Cu;
    // 0x152140: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x15213Cu, 0x152144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152144u;
label_152144:
    // 0x152144: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x152144u;
    {
        const bool branch_taken_0x152144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152144u;
        // 0x152148: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152144) {
            ctx->pc = 0x152110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152110;
        }
    }
    ctx->pc = 0x15214Cu;
label_15214c:
    // 0x15214c: 0xc0532e8  jal         func_14CBA0
    ctx->pc = 0x15214Cu;
    SET_GPR_U32(ctx, 31, 0x152154u);
    ctx->pc = 0x152150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15214Cu;
    // 0x152150: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBA0u, 0x15214Cu, 0x152154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152154u;
label_152154:
    // 0x152154: 0xc6010254  lwc1        $f1, 0x254($s0)
    ctx->pc = 0x152154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x152158: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x152158u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x15215c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x15215Cu;
    {
        const bool branch_taken_0x15215c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15215Cu;
        // 0x152160: 0xe6010254  swc1        $f1, 0x254($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 596), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15215c) {
            ctx->pc = 0x1520A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1520a0;
        }
    }
    ctx->pc = 0x152164u;
label_152164:
    // 0x152164: 0xc04fe5e  jal         func_13F978
    ctx->pc = 0x152164u;
    SET_GPR_U32(ctx, 31, 0x15216Cu);
    ctx->pc = 0x152168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152164u;
    // 0x152168: 0xac8d024c  sw          $t5, 0x24C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 588), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F978u, 0x152164u, 0x15216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15216Cu;
label_15216c:
    // 0x15216c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15216cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152170: 0x26040141  addiu       $a0, $s0, 0x141
    ctx->pc = 0x152170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 321));
    // 0x152174: 0xc08090e  jal         func_202438
    ctx->pc = 0x152174u;
    SET_GPR_U32(ctx, 31, 0x15217Cu);
    ctx->pc = 0x152178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152174u;
    // 0x152178: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x152174u, 0x15217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15217Cu;
label_15217c:
    // 0x15217c: 0x26040041  addiu       $a0, $s0, 0x41
    ctx->pc = 0x15217cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
    // 0x152180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x152180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152184: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x152184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x152188: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x152188u;
    SET_GPR_U32(ctx, 31, 0x152190u);
    ctx->pc = 0x15218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152188u;
    // 0x15218c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x152188u, 0x152190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152190u;
label_152190:
    // 0x152190: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x152190u;
    {
        const bool branch_taken_0x152190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152190u;
        // 0x152194: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152190) {
            ctx->pc = 0x1520CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1520cc;
        }
    }
    ctx->pc = 0x152198u;
label_152198:
    // 0x152198: 0x11cfffde  beq         $t6, $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x152198u;
    {
        const bool branch_taken_0x152198 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x15219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152198u;
        // 0x15219c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152198) {
            ctx->pc = 0x152114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152114;
        }
    }
    ctx->pc = 0x1521A0u;
    // 0x1521a0: 0x15cfffc0  bne         $t6, $t7, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1521A0u;
    {
        const bool branch_taken_0x1521a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1521A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1521A0u;
        // 0x1521a4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1521a0) {
            ctx->pc = 0x1520A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1520a4;
        }
    }
    ctx->pc = 0x1521A8u;
    // 0x1521a8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1521a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1521ac: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1521acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1521b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1521b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1521b4: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x1521b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x1521b8: 0x8059c1c  j           func_167070
    ctx->pc = 0x1521B8u;
    ctx->pc = 0x1521BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1521B8u;
    // 0x1521bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x1521C0u;
}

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

// Function: sub_001AD8E8
// Address: 0x1ad8e8 - 0x1ad968
void sub_001AD8E8_0x1ad8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD8E8_0x1ad8e8");
#endif

    switch (ctx->pc) {
        case 0x1ad8e8u: goto label_1ad8e8;
        case 0x1ad8ecu: goto label_1ad8ec;
        case 0x1ad8f0u: goto label_1ad8f0;
        case 0x1ad8f4u: goto label_1ad8f4;
        case 0x1ad8f8u: goto label_1ad8f8;
        case 0x1ad8fcu: goto label_1ad8fc;
        case 0x1ad900u: goto label_1ad900;
        case 0x1ad904u: goto label_1ad904;
        case 0x1ad908u: goto label_1ad908;
        case 0x1ad90cu: goto label_1ad90c;
        case 0x1ad910u: goto label_1ad910;
        case 0x1ad914u: goto label_1ad914;
        case 0x1ad918u: goto label_1ad918;
        case 0x1ad91cu: goto label_1ad91c;
        case 0x1ad920u: goto label_1ad920;
        case 0x1ad924u: goto label_1ad924;
        case 0x1ad928u: goto label_1ad928;
        case 0x1ad92cu: goto label_1ad92c;
        case 0x1ad930u: goto label_1ad930;
        case 0x1ad934u: goto label_1ad934;
        case 0x1ad938u: goto label_1ad938;
        case 0x1ad93cu: goto label_1ad93c;
        case 0x1ad940u: goto label_1ad940;
        case 0x1ad944u: goto label_1ad944;
        case 0x1ad948u: goto label_1ad948;
        case 0x1ad94cu: goto label_1ad94c;
        case 0x1ad950u: goto label_1ad950;
        case 0x1ad954u: goto label_1ad954;
        case 0x1ad958u: goto label_1ad958;
        case 0x1ad95cu: goto label_1ad95c;
        case 0x1ad960u: goto label_1ad960;
        case 0x1ad964u: goto label_1ad964;
        default: break;
    }

    ctx->pc = 0x1ad8e8u;

label_1ad8e8:
    // 0x1ad8e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ad8ec:
    // 0x1ad8ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ad8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1ad8f0:
    // 0x1ad8f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ad8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1ad8f4:
    // 0x1ad8f4: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x1ad8f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1ad8f8:
    // 0x1ad8f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ad8fc:
    // 0x1ad8fc: 0x8df0b80c  lw          $s0, -0x47F4($t7)
    ctx->pc = 0x1ad8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948876)));
label_1ad900:
    // 0x1ad900: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1ad900u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ad904:
    // 0x1ad904: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1ad904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1ad908:
    // 0x1ad908: 0x1e0f809  jalr        $t7
label_1ad90c:
    if (ctx->pc == 0x1AD90Cu) {
        ctx->pc = 0x1AD90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD908u;
        // 0x1ad90c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD910u;
        goto label_1ad910;
    }
    ctx->pc = 0x1AD908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1AD910u);
        ctx->pc = 0x1AD90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD908u;
        // 0x1ad90c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD908u, 0x1AD910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD910u;
label_1ad910:
    // 0x1ad910: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ad910u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1ad914:
    // 0x1ad914: 0xc064638  jal         func_1918E0
label_1ad918:
    if (ctx->pc == 0x1AD918u) {
        ctx->pc = 0x1AD918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD914u;
        // 0x1ad918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD91Cu;
        goto label_1ad91c;
    }
    ctx->pc = 0x1AD914u;
    SET_GPR_U32(ctx, 31, 0x1AD91Cu);
    ctx->pc = 0x1AD918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD914u;
    // 0x1ad918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918E0u, 0x1AD914u, 0x1AD91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD91Cu;
label_1ad91c:
    // 0x1ad91c: 0x27842  srl         $t7, $v0, 1
    ctx->pc = 0x1ad91cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1ad920:
    // 0x1ad920: 0x304e0001  andi        $t6, $v0, 0x1
    ctx->pc = 0x1ad920u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1ad924:
    // 0x1ad924: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
label_1ad928:
    if (ctx->pc == 0x1AD928u) {
        ctx->pc = 0x1AD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD924u;
        // 0x1ad928: 0x1cf7025  or          $t6, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD92Cu;
        goto label_1ad92c;
    }
    ctx->pc = 0x1AD924u;
    {
        const bool branch_taken_0x1ad924 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1AD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD924u;
        // 0x1ad928: 0x1cf7025  or          $t6, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad924) {
            ctx->pc = 0x1AD954u;
            goto label_1ad954;
        }
    }
    ctx->pc = 0x1AD92Cu;
label_1ad92c:
    // 0x1ad92c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ad92cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ad930:
    // 0x1ad930: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ad930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1ad934:
    // 0x1ad934: 0x0  nop
    ctx->pc = 0x1ad934u;
    // NOP
label_1ad938:
    // 0x1ad938: 0x0  nop
    ctx->pc = 0x1ad938u;
    // NOP
label_1ad93c:
    // 0x1ad93c: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1ad93cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
label_1ad940:
    // 0x1ad940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad944:
    // 0x1ad944: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ad948:
    // 0x1ad948: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1ad948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ad94c:
    // 0x1ad94c: 0x3e00008  jr          $ra
label_1ad950:
    if (ctx->pc == 0x1AD950u) {
        ctx->pc = 0x1AD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD94Cu;
        // 0x1ad950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD954u;
        goto label_1ad954;
    }
    ctx->pc = 0x1AD94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD94Cu;
        // 0x1ad950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD954u;
label_1ad954:
    // 0x1ad954: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1ad954u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ad958:
    // 0x1ad958: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ad958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1ad95c:
    // 0x1ad95c: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_1ad960:
    if (ctx->pc == 0x1AD960u) {
        ctx->pc = 0x1AD960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD95Cu;
        // 0x1ad960: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD964u;
        goto label_1ad964;
    }
    ctx->pc = 0x1AD95Cu;
    {
        const bool branch_taken_0x1ad95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD95Cu;
        // 0x1ad960: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad95c) {
            ctx->pc = 0x1AD934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad934;
        }
    }
    ctx->pc = 0x1AD964u;
label_1ad964:
    // 0x1ad964: 0x0  nop
    ctx->pc = 0x1ad964u;
    // NOP
    ctx->pc = 0x1ad968u;
}

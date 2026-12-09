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

// Function: sub_0014DE00
// Address: 0x14de00 - 0x14dea8
void sub_0014DE00_0x14de00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DE00_0x14de00");
#endif

    switch (ctx->pc) {
        case 0x14de00u: goto label_14de00;
        case 0x14de04u: goto label_14de04;
        case 0x14de08u: goto label_14de08;
        case 0x14de0cu: goto label_14de0c;
        case 0x14de10u: goto label_14de10;
        case 0x14de14u: goto label_14de14;
        case 0x14de18u: goto label_14de18;
        case 0x14de1cu: goto label_14de1c;
        case 0x14de20u: goto label_14de20;
        case 0x14de24u: goto label_14de24;
        case 0x14de28u: goto label_14de28;
        case 0x14de2cu: goto label_14de2c;
        case 0x14de30u: goto label_14de30;
        case 0x14de34u: goto label_14de34;
        case 0x14de38u: goto label_14de38;
        case 0x14de3cu: goto label_14de3c;
        case 0x14de40u: goto label_14de40;
        case 0x14de44u: goto label_14de44;
        case 0x14de48u: goto label_14de48;
        case 0x14de4cu: goto label_14de4c;
        case 0x14de50u: goto label_14de50;
        case 0x14de54u: goto label_14de54;
        case 0x14de58u: goto label_14de58;
        case 0x14de5cu: goto label_14de5c;
        case 0x14de60u: goto label_14de60;
        case 0x14de64u: goto label_14de64;
        case 0x14de68u: goto label_14de68;
        case 0x14de6cu: goto label_14de6c;
        case 0x14de70u: goto label_14de70;
        case 0x14de74u: goto label_14de74;
        case 0x14de78u: goto label_14de78;
        case 0x14de7cu: goto label_14de7c;
        case 0x14de80u: goto label_14de80;
        case 0x14de84u: goto label_14de84;
        case 0x14de88u: goto label_14de88;
        case 0x14de8cu: goto label_14de8c;
        case 0x14de90u: goto label_14de90;
        case 0x14de94u: goto label_14de94;
        case 0x14de98u: goto label_14de98;
        case 0x14de9cu: goto label_14de9c;
        case 0x14dea0u: goto label_14dea0;
        case 0x14dea4u: goto label_14dea4;
        default: break;
    }

    ctx->pc = 0x14de00u;

label_14de00:
    // 0x14de00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14de00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_14de04:
    // 0x14de04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14de04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14de08:
    // 0x14de08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14de08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_14de0c:
    // 0x14de0c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x14de0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_14de10:
    // 0x14de10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14de10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14de14:
    // 0x14de14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14de14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14de18:
    // 0x14de18: 0x8c8e0028  lw          $t6, 0x28($a0)
    ctx->pc = 0x14de18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_14de1c:
    // 0x14de1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x14de1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_14de20:
    // 0x14de20: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x14de20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_14de24:
    // 0x14de24: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x14de24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
label_14de28:
    // 0x14de28: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x14de28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14de2c:
    // 0x14de2c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14de2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14de30:
    // 0x14de30: 0x8da20010  lw          $v0, 0x10($t5)
    ctx->pc = 0x14de30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_14de34:
    // 0x14de34: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14de34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14de38:
    // 0x14de38: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x14de38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_14de3c:
    // 0x14de3c: 0x40f809  jalr        $v0
label_14de40:
    if (ctx->pc == 0x14DE40u) {
        ctx->pc = 0x14DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE3Cu;
        // 0x14de40: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DE44u;
        goto label_14de44;
    }
    ctx->pc = 0x14DE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14DE44u);
        ctx->pc = 0x14DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE3Cu;
        // 0x14de40: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DE3Cu, 0x14DE44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14DE44u;
label_14de44:
    // 0x14de44: 0xc052e34  jal         func_14B8D0
label_14de48:
    if (ctx->pc == 0x14DE48u) {
        ctx->pc = 0x14DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE44u;
        // 0x14de48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DE4Cu;
        goto label_14de4c;
    }
    ctx->pc = 0x14DE44u;
    SET_GPR_U32(ctx, 31, 0x14DE4Cu);
    ctx->pc = 0x14DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE44u;
    // 0x14de48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14DE44u, 0x14DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE4Cu;
label_14de4c:
    // 0x14de4c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x14de4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_14de50:
    // 0x14de50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14de50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14de54:
    // 0x14de54: 0x8de60004  lw          $a2, 0x4($t7)
    ctx->pc = 0x14de54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14de58:
    // 0x14de58: 0xc052e06  jal         func_14B818
label_14de5c:
    if (ctx->pc == 0x14DE5Cu) {
        ctx->pc = 0x14DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE58u;
        // 0x14de5c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DE60u;
        goto label_14de60;
    }
    ctx->pc = 0x14DE58u;
    SET_GPR_U32(ctx, 31, 0x14DE60u);
    ctx->pc = 0x14DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE58u;
    // 0x14de5c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B818u, 0x14DE58u, 0x14DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE60u;
label_14de60:
    // 0x14de60: 0x117842  srl         $t7, $s1, 1
    ctx->pc = 0x14de60u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
label_14de64:
    // 0x14de64: 0x32260001  andi        $a2, $s1, 0x1
    ctx->pc = 0x14de64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_14de68:
    // 0x14de68: 0x620000b  bltz        $s1, . + 4 + (0xB << 2)
label_14de6c:
    if (ctx->pc == 0x14DE6Cu) {
        ctx->pc = 0x14DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE68u;
        // 0x14de6c: 0xcf3025  or          $a2, $a2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DE70u;
        goto label_14de70;
    }
    ctx->pc = 0x14DE68u;
    {
        const bool branch_taken_0x14de68 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x14DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE68u;
        // 0x14de6c: 0xcf3025  or          $a2, $a2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14de68) {
            ctx->pc = 0x14DE98u;
            goto label_14de98;
        }
    }
    ctx->pc = 0x14DE70u;
label_14de70:
    // 0x14de70: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x14de70u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14de74:
    // 0x14de74: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14de74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14de78:
    // 0x14de78: 0xc052e38  jal         func_14B8E0
label_14de7c:
    if (ctx->pc == 0x14DE7Cu) {
        ctx->pc = 0x14DE80u;
        goto label_14de80;
    }
    ctx->pc = 0x14DE78u;
    SET_GPR_U32(ctx, 31, 0x14DE80u);
    ctx->pc = 0x14B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8E0u, 0x14DE78u, 0x14DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE80u;
label_14de80:
    // 0x14de80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14de80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14de84:
    // 0x14de84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14de84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14de88:
    // 0x14de88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14de88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14de8c:
    // 0x14de8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14de8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14de90:
    // 0x14de90: 0x3e00008  jr          $ra
label_14de94:
    if (ctx->pc == 0x14DE94u) {
        ctx->pc = 0x14DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE90u;
        // 0x14de94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DE98u;
        goto label_14de98;
    }
    ctx->pc = 0x14DE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE90u;
        // 0x14de94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DE98u;
label_14de98:
    // 0x14de98: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x14de98u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14de9c:
    // 0x14de9c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14de9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14dea0:
    // 0x14dea0: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_14dea4:
    if (ctx->pc == 0x14DEA4u) {
        ctx->pc = 0x14DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DEA0u;
        // 0x14dea4: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DEA8u;
        goto label_fallthrough_0x14dea0;
    }
    ctx->pc = 0x14DEA0u;
    {
        const bool branch_taken_0x14dea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DEA0u;
        // 0x14dea4: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dea0) {
            ctx->pc = 0x14DE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14de78;
        }
    }
label_fallthrough_0x14dea0:
    ctx->pc = 0x14DEA8u;
}

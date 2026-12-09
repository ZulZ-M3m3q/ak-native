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

// Function: sub_00247168
// Address: 0x247168 - 0x2471f8
void sub_00247168_0x247168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247168_0x247168");
#endif

    switch (ctx->pc) {
        case 0x247168u: goto label_247168;
        case 0x24716cu: goto label_24716c;
        case 0x247170u: goto label_247170;
        case 0x247174u: goto label_247174;
        case 0x247178u: goto label_247178;
        case 0x24717cu: goto label_24717c;
        case 0x247180u: goto label_247180;
        case 0x247184u: goto label_247184;
        case 0x247188u: goto label_247188;
        case 0x24718cu: goto label_24718c;
        case 0x247190u: goto label_247190;
        case 0x247194u: goto label_247194;
        case 0x247198u: goto label_247198;
        case 0x24719cu: goto label_24719c;
        case 0x2471a0u: goto label_2471a0;
        case 0x2471a4u: goto label_2471a4;
        case 0x2471a8u: goto label_2471a8;
        case 0x2471acu: goto label_2471ac;
        case 0x2471b0u: goto label_2471b0;
        case 0x2471b4u: goto label_2471b4;
        case 0x2471b8u: goto label_2471b8;
        case 0x2471bcu: goto label_2471bc;
        case 0x2471c0u: goto label_2471c0;
        case 0x2471c4u: goto label_2471c4;
        case 0x2471c8u: goto label_2471c8;
        case 0x2471ccu: goto label_2471cc;
        case 0x2471d0u: goto label_2471d0;
        case 0x2471d4u: goto label_2471d4;
        case 0x2471d8u: goto label_2471d8;
        case 0x2471dcu: goto label_2471dc;
        case 0x2471e0u: goto label_2471e0;
        case 0x2471e4u: goto label_2471e4;
        case 0x2471e8u: goto label_2471e8;
        case 0x2471ecu: goto label_2471ec;
        case 0x2471f0u: goto label_2471f0;
        case 0x2471f4u: goto label_2471f4;
        default: break;
    }

    ctx->pc = 0x247168u;

label_247168:
    // 0x247168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_24716c:
    // 0x24716c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24716cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247170:
    // 0x247170: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247174:
    // 0x247174: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247178:
    // 0x247178: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24717c:
    // 0x24717c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24717cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247180:
    // 0x247180: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247184:
    // 0x247184: 0xc08f07c  jal         func_23C1F0
label_247188:
    if (ctx->pc == 0x247188u) {
        ctx->pc = 0x247188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247184u;
        // 0x247188: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24718Cu;
        goto label_24718c;
    }
    ctx->pc = 0x247184u;
    SET_GPR_U32(ctx, 31, 0x24718Cu);
    ctx->pc = 0x247188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247184u;
    // 0x247188: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247184u, 0x24718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24718Cu;
label_24718c:
    // 0x24718c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x24718cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247190:
    // 0x247190: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247194:
    // 0x247194: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247198:
    // 0x247198: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_24719c:
    // 0x24719c: 0x1e0f809  jalr        $t7
label_2471a0:
    if (ctx->pc == 0x2471A0u) {
        ctx->pc = 0x2471A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24719Cu;
        // 0x2471a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2471A4u;
        goto label_2471a4;
    }
    ctx->pc = 0x24719Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2471A4u);
        ctx->pc = 0x2471A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24719Cu;
        // 0x2471a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24719Cu, 0x2471A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2471A4u;
label_2471a4:
    // 0x2471a4: 0xc07cc3e  jal         func_1F30F8
label_2471a8:
    if (ctx->pc == 0x2471A8u) {
        ctx->pc = 0x2471A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2471A4u;
        // 0x2471a8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2471ACu;
        goto label_2471ac;
    }
    ctx->pc = 0x2471A4u;
    SET_GPR_U32(ctx, 31, 0x2471ACu);
    ctx->pc = 0x2471A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2471A4u;
    // 0x2471a8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30F8u, 0x2471A4u, 0x2471ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2471ACu;
label_2471ac:
    // 0x2471ac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2471acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2471b0:
    // 0x2471b0: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2471b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_2471b4:
    // 0x2471b4: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2471b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2471b8:
    // 0x2471b8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2471b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2471bc:
    // 0x2471bc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2471bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2471c0:
    // 0x2471c0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2471c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2471c4:
    // 0x2471c4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2471c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_2471c8:
    // 0x2471c8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2471c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2471cc:
    // 0x2471cc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2471ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2471d0:
    // 0x2471d0: 0x1c0f809  jalr        $t6
label_2471d4:
    if (ctx->pc == 0x2471D4u) {
        ctx->pc = 0x2471D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2471D0u;
        // 0x2471d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2471D8u;
        goto label_2471d8;
    }
    ctx->pc = 0x2471D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2471D8u);
        ctx->pc = 0x2471D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2471D0u;
        // 0x2471d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2471D0u, 0x2471D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2471D8u;
label_2471d8:
    // 0x2471d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2471d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2471dc:
    // 0x2471dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2471dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2471e0:
    // 0x2471e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2471e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2471e4:
    // 0x2471e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2471e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2471e8:
    // 0x2471e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2471e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2471ec:
    // 0x2471ec: 0x3e00008  jr          $ra
label_2471f0:
    if (ctx->pc == 0x2471F0u) {
        ctx->pc = 0x2471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2471ECu;
        // 0x2471f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2471F4u;
        goto label_2471f4;
    }
    ctx->pc = 0x2471ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2471ECu;
        // 0x2471f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2471ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2471F4u;
label_2471f4:
    // 0x2471f4: 0x0  nop
    ctx->pc = 0x2471f4u;
    // NOP
    ctx->pc = 0x2471f8u;
}

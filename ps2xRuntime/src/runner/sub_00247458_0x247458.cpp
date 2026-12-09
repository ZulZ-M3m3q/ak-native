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

// Function: sub_00247458
// Address: 0x247458 - 0x2474e8
void sub_00247458_0x247458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247458_0x247458");
#endif

    switch (ctx->pc) {
        case 0x247458u: goto label_247458;
        case 0x24745cu: goto label_24745c;
        case 0x247460u: goto label_247460;
        case 0x247464u: goto label_247464;
        case 0x247468u: goto label_247468;
        case 0x24746cu: goto label_24746c;
        case 0x247470u: goto label_247470;
        case 0x247474u: goto label_247474;
        case 0x247478u: goto label_247478;
        case 0x24747cu: goto label_24747c;
        case 0x247480u: goto label_247480;
        case 0x247484u: goto label_247484;
        case 0x247488u: goto label_247488;
        case 0x24748cu: goto label_24748c;
        case 0x247490u: goto label_247490;
        case 0x247494u: goto label_247494;
        case 0x247498u: goto label_247498;
        case 0x24749cu: goto label_24749c;
        case 0x2474a0u: goto label_2474a0;
        case 0x2474a4u: goto label_2474a4;
        case 0x2474a8u: goto label_2474a8;
        case 0x2474acu: goto label_2474ac;
        case 0x2474b0u: goto label_2474b0;
        case 0x2474b4u: goto label_2474b4;
        case 0x2474b8u: goto label_2474b8;
        case 0x2474bcu: goto label_2474bc;
        case 0x2474c0u: goto label_2474c0;
        case 0x2474c4u: goto label_2474c4;
        case 0x2474c8u: goto label_2474c8;
        case 0x2474ccu: goto label_2474cc;
        case 0x2474d0u: goto label_2474d0;
        case 0x2474d4u: goto label_2474d4;
        case 0x2474d8u: goto label_2474d8;
        case 0x2474dcu: goto label_2474dc;
        case 0x2474e0u: goto label_2474e0;
        case 0x2474e4u: goto label_2474e4;
        default: break;
    }

    ctx->pc = 0x247458u;

label_247458:
    // 0x247458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_24745c:
    // 0x24745c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24745cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247460:
    // 0x247460: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247464:
    // 0x247464: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247468:
    // 0x247468: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247468u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24746c:
    // 0x24746c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24746cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247470:
    // 0x247470: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247474:
    // 0x247474: 0xc08f07c  jal         func_23C1F0
label_247478:
    if (ctx->pc == 0x247478u) {
        ctx->pc = 0x247478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247474u;
        // 0x247478: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24747Cu;
        goto label_24747c;
    }
    ctx->pc = 0x247474u;
    SET_GPR_U32(ctx, 31, 0x24747Cu);
    ctx->pc = 0x247478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247474u;
    // 0x247478: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247474u, 0x24747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24747Cu;
label_24747c:
    // 0x24747c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x24747cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247480:
    // 0x247480: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247484:
    // 0x247484: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247488:
    // 0x247488: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_24748c:
    // 0x24748c: 0x1e0f809  jalr        $t7
label_247490:
    if (ctx->pc == 0x247490u) {
        ctx->pc = 0x247490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24748Cu;
        // 0x247490: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247494u;
        goto label_247494;
    }
    ctx->pc = 0x24748Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247494u);
        ctx->pc = 0x247490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24748Cu;
        // 0x247490: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24748Cu, 0x247494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247494u;
label_247494:
    // 0x247494: 0xc07cb7e  jal         func_1F2DF8
label_247498:
    if (ctx->pc == 0x247498u) {
        ctx->pc = 0x247498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247494u;
        // 0x247498: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24749Cu;
        goto label_24749c;
    }
    ctx->pc = 0x247494u;
    SET_GPR_U32(ctx, 31, 0x24749Cu);
    ctx->pc = 0x247498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247494u;
    // 0x247498: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x247494u, 0x24749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24749Cu;
label_24749c:
    // 0x24749c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24749cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2474a0:
    // 0x2474a0: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2474a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_2474a4:
    // 0x2474a4: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2474a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2474a8:
    // 0x2474a8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2474a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2474ac:
    // 0x2474ac: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2474acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2474b0:
    // 0x2474b0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2474b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2474b4:
    // 0x2474b4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2474b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_2474b8:
    // 0x2474b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2474b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2474bc:
    // 0x2474bc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2474bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2474c0:
    // 0x2474c0: 0x1c0f809  jalr        $t6
label_2474c4:
    if (ctx->pc == 0x2474C4u) {
        ctx->pc = 0x2474C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474C0u;
        // 0x2474c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2474C8u;
        goto label_2474c8;
    }
    ctx->pc = 0x2474C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2474C8u);
        ctx->pc = 0x2474C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474C0u;
        // 0x2474c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2474C0u, 0x2474C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2474C8u;
label_2474c8:
    // 0x2474c8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2474c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2474cc:
    // 0x2474cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2474ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2474d0:
    // 0x2474d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2474d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2474d4:
    // 0x2474d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2474d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2474d8:
    // 0x2474d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2474d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2474dc:
    // 0x2474dc: 0x3e00008  jr          $ra
label_2474e0:
    if (ctx->pc == 0x2474E0u) {
        ctx->pc = 0x2474E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474DCu;
        // 0x2474e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2474E4u;
        goto label_2474e4;
    }
    ctx->pc = 0x2474DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2474E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474DCu;
        // 0x2474e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2474DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2474E4u;
label_2474e4:
    // 0x2474e4: 0x0  nop
    ctx->pc = 0x2474e4u;
    // NOP
    ctx->pc = 0x2474e8u;
}

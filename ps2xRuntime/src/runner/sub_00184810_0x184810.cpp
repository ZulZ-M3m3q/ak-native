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

// Function: sub_00184810
// Address: 0x184810 - 0x1848e0
void sub_00184810_0x184810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184810_0x184810");
#endif

    switch (ctx->pc) {
        case 0x184818u: goto label_184818;
        case 0x184850u: goto label_184850;
        case 0x18486cu: goto label_18486c;
        default: break;
    }

    ctx->pc = 0x184810u;

    // 0x184810: 0x3e00008  jr          $ra
    ctx->pc = 0x184810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184810u;
        // 0x184814: 0xdf829ab0  ld          $v0, -0x6550($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184818u;
label_184818:
    // 0x184818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18481c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18481cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184820: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x184820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184824: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x184824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x184828: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x184828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18482c: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x18482cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x184830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x184830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x184834: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x184834u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x184838: 0x320f00ff  andi        $t7, $s0, 0xFF
    ctx->pc = 0x184838u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18483c: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x18483cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x184840: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x184840u;
    {
        const bool branch_taken_0x184840 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184840u;
        // 0x184844: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184840) {
            ctx->pc = 0x1848C8u;
            goto label_1848c8;
        }
    }
    ctx->pc = 0x184848u;
    // 0x184848: 0xc061238  jal         func_1848E0
    ctx->pc = 0x184848u;
    SET_GPR_U32(ctx, 31, 0x184850u);
    ctx->pc = 0x18484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184848u;
    // 0x18484c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1848E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1848E0u, 0x184848u, 0x184850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184850u;
label_184850:
    // 0x184850: 0x440001d  bltz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x184850u;
    {
        const bool branch_taken_0x184850 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x184854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184850u;
        // 0x184854: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184850) {
            ctx->pc = 0x1848C8u;
            goto label_1848c8;
        }
    }
    ctx->pc = 0x184858u;
    // 0x184858: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184858u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18485c: 0xdf8a9ab0  ld          $t2, -0x6550($gp)
    ctx->pc = 0x18485cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x184860: 0x25ec8ba0  addiu       $t4, $t7, -0x7460
    ctx->pc = 0x184860u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x184864: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x184864u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184868: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x184868u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18486c:
    // 0x18486c: 0x1ca7817  dsrav       $t7, $t2, $t6
    ctx->pc = 0x18486cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 10) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x184870: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x184870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x184874: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x184874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x184878: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x184878u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x18487c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x18487cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x184880: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x184880u;
    {
        const bool branch_taken_0x184880 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184880u;
        // 0x184884: 0x29cd0030  slti        $t5, $t6, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184880) {
            ctx->pc = 0x1848B0u;
            goto label_1848b0;
        }
    }
    ctx->pc = 0x184888u;
    // 0x184888: 0x918f0003  lbu         $t7, 0x3($t4)
    ctx->pc = 0x184888u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x18488c: 0x160f0008  bne         $s0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18488Cu;
    {
        const bool branch_taken_0x18488c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x18488c) {
            ctx->pc = 0x1848B0u;
            goto label_1848b0;
        }
    }
    ctx->pc = 0x184894u;
    // 0x184894: 0x918b0001  lbu         $t3, 0x1($t4)
    ctx->pc = 0x184894u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x184898: 0x256fffff  addiu       $t7, $t3, -0x1
    ctx->pc = 0x184898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x18489c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18489cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1848a0: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1848A0u;
    {
        const bool branch_taken_0x1848a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1848a0) {
            ctx->pc = 0x1848A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1848A0u;
            // 0x1848a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1848B0u;
            goto label_1848b0;
        }
    }
    ctx->pc = 0x1848A8u;
    // 0x1848a8: 0x510b0001  beql        $t0, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x1848A8u;
    {
        const bool branch_taken_0x1848a8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        if (branch_taken_0x1848a8) {
            ctx->pc = 0x1848ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1848A8u;
            // 0x1848ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1848B0u;
            goto label_1848b0;
        }
    }
    ctx->pc = 0x1848B0u;
label_1848b0:
    // 0x1848b0: 0x15a0ffee  bnez        $t5, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1848B0u;
    {
        const bool branch_taken_0x1848b0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1848B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1848B0u;
        // 0x1848b4: 0x258c006c  addiu       $t4, $t4, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1848b0) {
            ctx->pc = 0x18486Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18486c;
        }
    }
    ctx->pc = 0x1848B8u;
    // 0x1848b8: 0x1317023  subu        $t6, $t1, $s1
    ctx->pc = 0x1848b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 17)));
    // 0x1848bc: 0x131782a  slt         $t7, $t1, $s1
    ctx->pc = 0x1848bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1848c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1848c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1848c4: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x1848c4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1848c8:
    // 0x1848c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1848c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1848cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1848ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1848d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1848d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1848d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1848D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1848D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1848D4u;
        // 0x1848d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1848D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1848DCu;
    // 0x1848dc: 0x0  nop
    ctx->pc = 0x1848dcu;
    // NOP
    ctx->pc = 0x1848e0u;
}

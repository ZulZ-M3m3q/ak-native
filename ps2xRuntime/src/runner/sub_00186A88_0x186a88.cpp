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

// Function: sub_00186A88
// Address: 0x186a88 - 0x186b28
void sub_00186A88_0x186a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186A88_0x186a88");
#endif

    switch (ctx->pc) {
        case 0x186ab8u: goto label_186ab8;
        case 0x186ae0u: goto label_186ae0;
        case 0x186af4u: goto label_186af4;
        case 0x186b00u: goto label_186b00;
        case 0x186b18u: goto label_186b18;
        default: break;
    }

    ctx->pc = 0x186a88u;

    // 0x186a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x186a8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x186a90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x186a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x186a94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x186a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x186a98: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x186a98u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x186a9c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x186a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x186aa0: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x186aa0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x186aa4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x186aa4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x186aa8: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x186AA8u;
    {
        const bool branch_taken_0x186aa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x186AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186AA8u;
        // 0x186aac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186aa8) {
            ctx->pc = 0x186AFCu;
            goto label_186afc;
        }
    }
    ctx->pc = 0x186AB0u;
    // 0x186ab0: 0xc061936  jal         func_1864D8
    ctx->pc = 0x186AB0u;
    SET_GPR_U32(ctx, 31, 0x186AB8u);
    ctx->pc = 0x1864D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1864D8u, 0x186AB0u, 0x186AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186AB8u;
label_186ab8:
    // 0x186ab8: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x186ab8u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x186abc: 0x322f0002  andi        $t7, $s1, 0x2
    ctx->pc = 0x186abcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x186ac0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x186AC0u;
    {
        const bool branch_taken_0x186ac0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x186ac0) {
            ctx->pc = 0x186AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186AC0u;
            // 0x186ac4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x186AC8u;
            goto label_186ac8;
        }
    }
    ctx->pc = 0x186AC8u;
label_186ac8:
    // 0x186ac8: 0x7010  mfhi        $t6
    ctx->pc = 0x186ac8u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x186acc: 0xe9400  sll         $s2, $t6, 16
    ctx->pc = 0x186accu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x186ad0: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x186AD0u;
    {
        const bool branch_taken_0x186ad0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x186AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186AD0u;
        // 0x186ad4: 0x129403  sra         $s2, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ad0) {
            ctx->pc = 0x186B18u;
            goto label_186b18;
        }
    }
    ctx->pc = 0x186AD8u;
    // 0x186ad8: 0xc061936  jal         func_1864D8
    ctx->pc = 0x186AD8u;
    SET_GPR_U32(ctx, 31, 0x186AE0u);
    ctx->pc = 0x1864D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1864D8u, 0x186AD8u, 0x186AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186AE0u;
label_186ae0:
    // 0x186ae0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x186ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x186ae4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x186ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186ae8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x186AE8u;
    {
        const bool branch_taken_0x186ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186AE8u;
        // 0x186aec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ae8) {
            ctx->pc = 0x186B00u;
            goto label_186b00;
        }
    }
    ctx->pc = 0x186AF0u;
    // 0x186af0: 0x127823  negu        $t7, $s2
    ctx->pc = 0x186af0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
label_186af4:
    // 0x186af4: 0xf9400  sll         $s2, $t7, 16
    ctx->pc = 0x186af4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186af8: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x186af8u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
label_186afc:
    // 0x186afc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x186afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_186b00:
    // 0x186b00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186b00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186b04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186b04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186b08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x186b08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186b0c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x186b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186b10: 0x3e00008  jr          $ra
    ctx->pc = 0x186B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B10u;
        // 0x186b14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186B18u;
label_186b18:
    // 0x186b18: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x186B18u;
    {
        const bool branch_taken_0x186b18 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x186B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B18u;
        // 0x186b1c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186b18) {
            ctx->pc = 0x186B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186b00;
        }
    }
    ctx->pc = 0x186B20u;
    // 0x186b20: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x186B20u;
    {
        const bool branch_taken_0x186b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B20u;
        // 0x186b24: 0x127823  negu        $t7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186b20) {
            ctx->pc = 0x186AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186af4;
        }
    }
    ctx->pc = 0x186B28u;
}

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

// Function: sub_0023BDA8
// Address: 0x23bda8 - 0x23be20
void sub_0023BDA8_0x23bda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BDA8_0x23bda8");
#endif

    switch (ctx->pc) {
        case 0x23bde8u: goto label_23bde8;
        case 0x23bdf8u: goto label_23bdf8;
        default: break;
    }

    ctx->pc = 0x23bda8u;

    // 0x23bda8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23bdac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23bdacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdb0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23bdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23bdb4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23bdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23bdb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23bdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23bdbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23bdbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdc0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23bdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23bdc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23bdc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdc8: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x23bdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23bdcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23bdccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdd0: 0x2128023  subu        $s0, $s0, $s2
    ctx->pc = 0x23bdd0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23bdd4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x23bdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdd8: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x23bdd8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    // 0x23bddc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23bddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bde0: 0xc089e70  jal         func_2279C0
    ctx->pc = 0x23BDE0u;
    SET_GPR_U32(ctx, 31, 0x23BDE8u);
    ctx->pc = 0x23BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDE0u;
    // 0x23bde4: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2279C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2279C0u, 0x23BDE0u, 0x23BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDE8u;
label_23bde8:
    // 0x23bde8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x23bde8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23bdec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23bdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdf0: 0xc089ea0  jal         func_227A80
    ctx->pc = 0x23BDF0u;
    SET_GPR_U32(ctx, 31, 0x23BDF8u);
    ctx->pc = 0x23BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDF0u;
    // 0x23bdf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227A80u, 0x23BDF0u, 0x23BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDF8u;
label_23bdf8:
    // 0x23bdf8: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x23bdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23bdfc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23bdfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23be00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23be04: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x23be04u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x23be08: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23be08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23be0c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x23be0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x23be10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23be10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23be14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23be14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23be18: 0x3e00008  jr          $ra
    ctx->pc = 0x23BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE18u;
        // 0x23be1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BE20u;
}

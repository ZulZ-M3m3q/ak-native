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

// Function: sub_00192188
// Address: 0x192188 - 0x192238
void sub_00192188_0x192188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192188_0x192188");
#endif

    switch (ctx->pc) {
        case 0x1921a4u: goto label_1921a4;
        case 0x1921c8u: goto label_1921c8;
        case 0x1921f0u: goto label_1921f0;
        default: break;
    }

    ctx->pc = 0x192188u;

    // 0x192188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19218c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19218cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192190: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192194: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192198: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19219c: 0xc06463e  jal         func_1918F8
    ctx->pc = 0x19219Cu;
    SET_GPR_U32(ctx, 31, 0x1921A4u);
    ctx->pc = 0x1921A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19219Cu;
    // 0x1921a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918F8u, 0x19219Cu, 0x1921A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921A4u;
label_1921a4:
    // 0x1921a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1921A4u;
    {
        const bool branch_taken_0x1921a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1921A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1921A4u;
        // 0x1921a8: 0x3a0f0001  xori        $t7, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1921a4) {
            ctx->pc = 0x1921B0u;
            goto label_1921b0;
        }
    }
    ctx->pc = 0x1921ACu;
    // 0x1921ac: 0x2df10001  sltiu       $s1, $t7, 0x1
    ctx->pc = 0x1921acu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1921b0:
    // 0x1921b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1921b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1921b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1921b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1921b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1921b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1921bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1921bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1921c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1921C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1921C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1921C0u;
        // 0x1921c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1921C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1921C8u;
label_1921c8:
    // 0x1921c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1921c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1921cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1921ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1921d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1921d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1921d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1921d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1921d8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1921d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1921dc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1921dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1921e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1921e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1921e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1921e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1921e8: 0xc064584  jal         func_191610
    ctx->pc = 0x1921E8u;
    SET_GPR_U32(ctx, 31, 0x1921F0u);
    ctx->pc = 0x1921ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921E8u;
    // 0x1921ec: 0x3a1001c0  xori        $s0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)448);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x1921E8u, 0x1921F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921F0u;
label_1921f0:
    // 0x1921f0: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x1921f0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1921f4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1921f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1921f8: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x1921f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x1921fc: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x1921fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x192200: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192204: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x192204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x192208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19220c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19220cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192210: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192210u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192214: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192214u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192218: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x192218u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19221c: 0x25ef86d8  addiu       $t7, $t7, -0x7928
    ctx->pc = 0x19221cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936280));
    // 0x192220: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x192220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x192224: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x192224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x192228: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192228u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19222c: 0x8064704  j           func_191C10
    ctx->pc = 0x19222Cu;
    ctx->pc = 0x192230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19222Cu;
    // 0x192230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x192234u;
    // 0x192234: 0x0  nop
    ctx->pc = 0x192234u;
    // NOP
    ctx->pc = 0x192238u;
}

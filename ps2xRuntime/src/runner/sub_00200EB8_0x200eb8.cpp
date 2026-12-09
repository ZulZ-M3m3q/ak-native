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

// Function: sub_00200EB8
// Address: 0x200eb8 - 0x200f48
void sub_00200EB8_0x200eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200EB8_0x200eb8");
#endif

    switch (ctx->pc) {
        case 0x200f2cu: goto label_200f2c;
        default: break;
    }

    ctx->pc = 0x200eb8u;

    // 0x200eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x200ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200ec4: 0x8082afc  j           func_20ABF0
    ctx->pc = 0x200EC4u;
    ctx->pc = 0x200EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200EC4u;
    // 0x200ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ABF0u, 0x200EC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x200ECCu;
    // 0x200ecc: 0x0  nop
    ctx->pc = 0x200eccu;
    // NOP
    // 0x200ed0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x200ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x200ed4: 0x24ceffff  addiu       $t6, $a2, -0x1
    ctx->pc = 0x200ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x200ed8: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x200ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x200edc: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x200edcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ee0: 0x6700a  movz        $t6, $zero, $a2
    ctx->pc = 0x200ee0u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
    // 0x200ee4: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x200ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x200ee8: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x200ee8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200eec: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x200eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x200ef0: 0x240f0208  addiu       $t7, $zero, 0x208
    ctx->pc = 0x200ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x200ef4: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x200ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x200ef8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x200ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200efc: 0xffaa0080  sd          $t2, 0x80($sp)
    ctx->pc = 0x200efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 10));
    // 0x200f00: 0xffab0088  sd          $t3, 0x88($sp)
    ctx->pc = 0x200f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 11));
    // 0x200f04: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x200f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f08: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x200f08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x200f0c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x200f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x200f10: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x200f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x200f14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x200f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f18: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x200f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x200f1c: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x200f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x200f20: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x200f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x200f24: 0xc081426  jal         func_205098
    ctx->pc = 0x200F24u;
    SET_GPR_U32(ctx, 31, 0x200F2Cu);
    ctx->pc = 0x200F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200F24u;
    // 0x200f28: 0xafae0008  sw          $t6, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205098u, 0x200F24u, 0x200F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200F2Cu;
label_200f2c:
    // 0x200f2c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x200F2Cu;
    {
        const bool branch_taken_0x200f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x200F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F2Cu;
        // 0x200f30: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f2c) {
            ctx->pc = 0x200F38u;
            goto label_200f38;
        }
    }
    ctx->pc = 0x200F34u;
    // 0x200f34: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x200f34u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
label_200f38:
    // 0x200f38: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x200f38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x200f3c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x200f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x200f40: 0x3e00008  jr          $ra
    ctx->pc = 0x200F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F40u;
        // 0x200f44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200F48u;
}

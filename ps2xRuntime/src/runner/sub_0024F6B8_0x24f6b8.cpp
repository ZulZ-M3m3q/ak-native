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

// Function: sub_0024F6B8
// Address: 0x24f6b8 - 0x24f718
void sub_0024F6B8_0x24f6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F6B8_0x24f6b8");
#endif

    switch (ctx->pc) {
        case 0x24f6e8u: goto label_24f6e8;
        default: break;
    }

    ctx->pc = 0x24f6b8u;

    // 0x24f6b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f6bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f6c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f6c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f6c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24f6c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f6d0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24f6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24f6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24f6d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24f6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24f6dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6e0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24F6E0u;
    SET_GPR_U32(ctx, 31, 0x24F6E8u);
    ctx->pc = 0x24F6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F6E0u;
    // 0x24f6e4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24F6E0u, 0x24F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F6E8u;
label_24f6e8:
    // 0x24f6e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f6f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24f6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f6f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f6f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24f6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f6fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f700: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24f700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f704: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f704u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f708: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f708u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f70c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x24f70cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f710: 0x8093d98  j           func_24F660
    ctx->pc = 0x24F710u;
    ctx->pc = 0x24F714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F710u;
    // 0x24f714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F660u;
    sub_0024F660_0x24f660(rdram, ctx, runtime); return;
    ctx->pc = 0x24F718u;
}

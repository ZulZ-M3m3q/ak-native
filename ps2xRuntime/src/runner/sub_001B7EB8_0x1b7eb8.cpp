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

// Function: sub_001B7EB8
// Address: 0x1b7eb8 - 0x1b7f70
void sub_001B7EB8_0x1b7eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7EB8_0x1b7eb8");
#endif

    switch (ctx->pc) {
        case 0x1b7ed4u: goto label_1b7ed4;
        case 0x1b7ef8u: goto label_1b7ef8;
        case 0x1b7f10u: goto label_1b7f10;
        case 0x1b7f30u: goto label_1b7f30;
        case 0x1b7f54u: goto label_1b7f54;
        default: break;
    }

    ctx->pc = 0x1b7eb8u;

    // 0x1b7eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7ebc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7ec0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b7ec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7ec8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ecc: 0xc064e6a  jal         func_1939A8
    ctx->pc = 0x1B7ECCu;
    SET_GPR_U32(ctx, 31, 0x1B7ED4u);
    ctx->pc = 0x1B7ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7ECCu;
    // 0x1b7ed0: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1939A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1939A8u, 0x1B7ECCu, 0x1B7ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7ED4u;
label_1b7ed4:
    // 0x1b7ed4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7ed8: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1b7ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1b7edc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b7edcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7ee0: 0x25ef9308  addiu       $t7, $t7, -0x6CF8
    ctx->pc = 0x1b7ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939400));
    // 0x1b7ee4: 0xae0e0060  sw          $t6, 0x60($s0)
    ctx->pc = 0x1b7ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 14));
    // 0x1b7ee8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b7ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7eec: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7ef0: 0xc06e132  jal         func_1B84C8
    ctx->pc = 0x1B7EF0u;
    SET_GPR_U32(ctx, 31, 0x1B7EF8u);
    ctx->pc = 0x1B7EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7EF0u;
    // 0x1b7ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B84C8u, 0x1B7EF0u, 0x1B7EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7EF8u;
label_1b7ef8:
    // 0x1b7ef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7efc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7efcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7f00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7f00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7f04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7f08: 0x806e10c  j           func_1B8430
    ctx->pc = 0x1B7F08u;
    ctx->pc = 0x1B7F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F08u;
    // 0x1b7f0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8430u, 0x1B7F08u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7F10u;
label_1b7f10:
    // 0x1b7f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7f14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b7f18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7f1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7f20: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1b7f20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f28: 0xc064e9a  jal         func_193A68
    ctx->pc = 0x1B7F28u;
    SET_GPR_U32(ctx, 31, 0x1B7F30u);
    ctx->pc = 0x1B7F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F28u;
    // 0x1b7f2c: 0x140482d  daddu       $t1, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193A68u, 0x1B7F28u, 0x1B7F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F30u;
label_1b7f30:
    // 0x1b7f30: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7f30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7f34: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1b7f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1b7f38: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b7f38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7f3c: 0x25ef9308  addiu       $t7, $t7, -0x6CF8
    ctx->pc = 0x1b7f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939400));
    // 0x1b7f40: 0xae0e0060  sw          $t6, 0x60($s0)
    ctx->pc = 0x1b7f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 14));
    // 0x1b7f44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b7f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f48: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7f4c: 0xc06e132  jal         func_1B84C8
    ctx->pc = 0x1B7F4Cu;
    SET_GPR_U32(ctx, 31, 0x1B7F54u);
    ctx->pc = 0x1B7F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F4Cu;
    // 0x1b7f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B84C8u, 0x1B7F4Cu, 0x1B7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F54u;
label_1b7f54:
    // 0x1b7f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7f58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7f5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7f5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7f60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7f64: 0x806e10c  j           func_1B8430
    ctx->pc = 0x1B7F64u;
    ctx->pc = 0x1B7F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F64u;
    // 0x1b7f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8430u, 0x1B7F64u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7F6Cu;
    // 0x1b7f6c: 0x0  nop
    ctx->pc = 0x1b7f6cu;
    // NOP
    ctx->pc = 0x1b7f70u;
}

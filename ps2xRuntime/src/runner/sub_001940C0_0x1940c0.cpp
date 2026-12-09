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

// Function: sub_001940C0
// Address: 0x1940c0 - 0x1941a0
void sub_001940C0_0x1940c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001940C0_0x1940c0");
#endif

    switch (ctx->pc) {
        case 0x194104u: goto label_194104;
        case 0x194130u: goto label_194130;
        case 0x194174u: goto label_194174;
        default: break;
    }

    ctx->pc = 0x1940c0u;

    // 0x1940c0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1940c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1940c4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1940c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1940c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1940c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1940cc: 0x25ef8af8  addiu       $t7, $t7, -0x7508
    ctx->pc = 0x1940ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937336));
    // 0x1940d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1940d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1940d4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1940d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1940d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1940d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1940dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1940dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1940e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1940e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1940e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1940e8: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x1940e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1940ec: 0xa6060008  sh          $a2, 0x8($s0)
    ctx->pc = 0x1940ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x1940f0: 0xa607000a  sh          $a3, 0xA($s0)
    ctx->pc = 0x1940f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x1940f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1940f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940f8: 0xa608000c  sh          $t0, 0xC($s0)
    ctx->pc = 0x1940f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x1940fc: 0xc06db4e  jal         func_1B6D38
    ctx->pc = 0x1940FCu;
    SET_GPR_U32(ctx, 31, 0x194104u);
    ctx->pc = 0x194100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1940FCu;
    // 0x194100: 0xa60f000e  sh          $t7, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x1940FCu, 0x194104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194104u;
label_194104:
    // 0x194104: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x194104u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x194108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19410c: 0x25ef90c8  addiu       $t7, $t7, -0x6F38
    ctx->pc = 0x19410cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938824));
    // 0x194110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194114: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x194114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x194118: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x194118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19411c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19411cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x194120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194124: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194124u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194128: 0x806dace  j           func_1B6B38
    ctx->pc = 0x194128u;
    ctx->pc = 0x19412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194128u;
    // 0x19412c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x194130u;
label_194130:
    // 0x194130: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x194130u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x194134: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x194134u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x194138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19413c: 0x25ef8af8  addiu       $t7, $t7, -0x7508
    ctx->pc = 0x19413cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937336));
    // 0x194140: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x194140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x194144: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x194144u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x194148: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19414c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19414cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194150: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x194150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194154: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194158: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x194158u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x19415c: 0xa6060008  sh          $a2, 0x8($s0)
    ctx->pc = 0x19415cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x194160: 0xa607000a  sh          $a3, 0xA($s0)
    ctx->pc = 0x194160u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x194164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194168: 0xa608000c  sh          $t0, 0xC($s0)
    ctx->pc = 0x194168u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x19416c: 0xc06db4e  jal         func_1B6D38
    ctx->pc = 0x19416Cu;
    SET_GPR_U32(ctx, 31, 0x194174u);
    ctx->pc = 0x194170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19416Cu;
    // 0x194170: 0xa60f000e  sh          $t7, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x19416Cu, 0x194174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194174u;
label_194174:
    // 0x194174: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x194174u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x194178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19417c: 0x25ef90c8  addiu       $t7, $t7, -0x6F38
    ctx->pc = 0x19417cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938824));
    // 0x194180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194184: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x194184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x194188: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x194188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19418c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19418cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x194190: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194194: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194198: 0x806dace  j           func_1B6B38
    ctx->pc = 0x194198u;
    ctx->pc = 0x19419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194198u;
    // 0x19419c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1941A0u;
}

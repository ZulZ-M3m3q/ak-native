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

// Function: sub_001941A0
// Address: 0x1941a0 - 0x194280
void sub_001941A0_0x1941a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001941A0_0x1941a0");
#endif

    switch (ctx->pc) {
        case 0x1941e0u: goto label_1941e0;
        case 0x194250u: goto label_194250;
        default: break;
    }

    ctx->pc = 0x1941a0u;

    // 0x1941a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1941a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1941a4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1941a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1941a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1941a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1941ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1941acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1941b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1941b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1941b4: 0x25ef8af8  addiu       $t7, $t7, -0x7508
    ctx->pc = 0x1941b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937336));
    // 0x1941b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1941b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941bc: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1941bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1941c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1941c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1941c4: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x1941c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1941c8: 0xa6060008  sh          $a2, 0x8($s0)
    ctx->pc = 0x1941c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x1941cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1941ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941d0: 0xa607000a  sh          $a3, 0xA($s0)
    ctx->pc = 0x1941d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x1941d4: 0xa608000c  sh          $t0, 0xC($s0)
    ctx->pc = 0x1941d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x1941d8: 0xc06db4e  jal         func_1B6D38
    ctx->pc = 0x1941D8u;
    SET_GPR_U32(ctx, 31, 0x1941E0u);
    ctx->pc = 0x1941DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1941D8u;
    // 0x1941dc: 0xa609000e  sh          $t1, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x1941D8u, 0x1941E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941E0u;
label_1941e0:
    // 0x1941e0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1941e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1941e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1941e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1941e8: 0x25ef90c8  addiu       $t7, $t7, -0x6F38
    ctx->pc = 0x1941e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938824));
    // 0x1941ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1941ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941f0: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1941f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x1941f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1941f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1941f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1941fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1941fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194200: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194200u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194204: 0x806dace  j           func_1B6B38
    ctx->pc = 0x194204u;
    ctx->pc = 0x194208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194204u;
    // 0x194208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x19420Cu;
    // 0x19420c: 0x0  nop
    ctx->pc = 0x19420cu;
    // NOP
    // 0x194210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194214: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x194214u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x194218: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x194218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19421c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19421cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x194220: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x194224: 0x25ef8af8  addiu       $t7, $t7, -0x7508
    ctx->pc = 0x194224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937336));
    // 0x194228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x194228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19422c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x19422cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x194230: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194234: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x194234u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x194238: 0xa6060008  sh          $a2, 0x8($s0)
    ctx->pc = 0x194238u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x19423c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194240: 0xa607000a  sh          $a3, 0xA($s0)
    ctx->pc = 0x194240u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x194244: 0xa608000c  sh          $t0, 0xC($s0)
    ctx->pc = 0x194244u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x194248: 0xc06db4e  jal         func_1B6D38
    ctx->pc = 0x194248u;
    SET_GPR_U32(ctx, 31, 0x194250u);
    ctx->pc = 0x19424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194248u;
    // 0x19424c: 0xa609000e  sh          $t1, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x194248u, 0x194250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194250u;
label_194250:
    // 0x194250: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x194250u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x194254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194258: 0x25ef90c8  addiu       $t7, $t7, -0x6F38
    ctx->pc = 0x194258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938824));
    // 0x19425c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19425cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194260: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x194260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x194264: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x194264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194268: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x194268u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19426c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19426cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194270: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194270u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194274: 0x806dace  j           func_1B6B38
    ctx->pc = 0x194274u;
    ctx->pc = 0x194278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194274u;
    // 0x194278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x19427Cu;
    // 0x19427c: 0x0  nop
    ctx->pc = 0x19427cu;
    // NOP
    ctx->pc = 0x194280u;
}

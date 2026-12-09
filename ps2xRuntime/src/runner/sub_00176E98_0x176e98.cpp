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

// Function: sub_00176E98
// Address: 0x176e98 - 0x176f58
void sub_00176E98_0x176e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176E98_0x176e98");
#endif

    switch (ctx->pc) {
        case 0x176f04u: goto label_176f04;
        case 0x176f34u: goto label_176f34;
        default: break;
    }

    ctx->pc = 0x176e98u;

    // 0x176e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x176e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x176e9c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x176e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x176ea0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x176ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x176ea4: 0x35ef000a  ori         $t7, $t7, 0xA
    ctx->pc = 0x176ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10);
    // 0x176ea8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x176ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x176eac: 0x3c0c5100  lui         $t4, 0x5100
    ctx->pc = 0x176eacu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20736 << 16));
    // 0x176eb0: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x176eb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x176eb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x176eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x176eb8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x176eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x176ebc: 0x116940  sll         $t5, $s1, 5
    ctx->pc = 0x176ebcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x176ec0: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x176ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x176ec4: 0x358c000a  ori         $t4, $t4, 0xA
    ctx->pc = 0x176ec4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)10);
    // 0x176ec8: 0x8c8b00c4  lw          $t3, 0xC4($a0)
    ctx->pc = 0x176ec8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x176ecc: 0x25b00080  addiu       $s0, $t5, 0x80
    ctx->pc = 0x176eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 128));
    // 0x176ed0: 0x8dae0080  lw          $t6, 0x80($t5)
    ctx->pc = 0x176ed0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 128)));
    // 0x176ed4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x176ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ed8: 0x256b1320  addiu       $t3, $t3, 0x1320
    ctx->pc = 0x176ed8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4896));
    // 0x176edc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ee0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x176ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x176ee4: 0x8daf0080  lw          $t7, 0x80($t5)
    ctx->pc = 0x176ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 128)));
    // 0x176ee8: 0xadeb0004  sw          $t3, 0x4($t7)
    ctx->pc = 0x176ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 11));
    // 0x176eec: 0x8dae0080  lw          $t6, 0x80($t5)
    ctx->pc = 0x176eecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 128)));
    // 0x176ef0: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x176ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x176ef4: 0x8daf0080  lw          $t7, 0x80($t5)
    ctx->pc = 0x176ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 128)));
    // 0x176ef8: 0xadec000c  sw          $t4, 0xC($t7)
    ctx->pc = 0x176ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 12));
    // 0x176efc: 0xc068c40  jal         func_1A3100
    ctx->pc = 0x176EFCu;
    SET_GPR_U32(ctx, 31, 0x176F04u);
    ctx->pc = 0x176F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176EFCu;
    // 0x176f00: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3100u, 0x176EFCu, 0x176F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176F04u;
label_176f04:
    // 0x176f04: 0x8e0d0014  lw          $t5, 0x14($s0)
    ctx->pc = 0x176f04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176f08: 0x3c0f6000  lui         $t7, 0x6000
    ctx->pc = 0x176f08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)24576 << 16));
    // 0x176f0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x176f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x176f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f14: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x176f14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x176f18: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x176f18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176f1c: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x176f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x176f20: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x176f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176f24: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x176f24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x176f28: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x176f28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176f2c: 0xc05dd22  jal         func_177488
    ctx->pc = 0x176F2Cu;
    SET_GPR_U32(ctx, 31, 0x176F34u);
    ctx->pc = 0x176F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176F2Cu;
    // 0x176f30: 0xadc0000c  sw          $zero, 0xC($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177488u, 0x176F2Cu, 0x176F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176F34u;
label_176f34:
    // 0x176f34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x176f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x176f38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176f3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x176f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x176f40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176f44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x176f44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x176f48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x176f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x176f4c: 0x805df4e  j           func_177D38
    ctx->pc = 0x176F4Cu;
    ctx->pc = 0x176F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176F4Cu;
    // 0x176f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177D38u, 0x176F4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x176F54u;
    // 0x176f54: 0x0  nop
    ctx->pc = 0x176f54u;
    // NOP
    ctx->pc = 0x176f58u;
}

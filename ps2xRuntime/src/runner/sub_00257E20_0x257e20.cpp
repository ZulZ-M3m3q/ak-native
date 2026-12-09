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

// Function: sub_00257E20
// Address: 0x257e20 - 0x257ff8
void sub_00257E20_0x257e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257E20_0x257e20");
#endif

    switch (ctx->pc) {
        case 0x257ebcu: goto label_257ebc;
        case 0x257f04u: goto label_257f04;
        case 0x257f1cu: goto label_257f1c;
        case 0x257f3cu: goto label_257f3c;
        case 0x257f60u: goto label_257f60;
        case 0x257f68u: goto label_257f68;
        case 0x257f70u: goto label_257f70;
        case 0x257f84u: goto label_257f84;
        case 0x257f90u: goto label_257f90;
        case 0x257f98u: goto label_257f98;
        case 0x257facu: goto label_257fac;
        case 0x257fc8u: goto label_257fc8;
        case 0x257fdcu: goto label_257fdc;
        default: break;
    }

    ctx->pc = 0x257e20u;

    // 0x257e20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x257e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x257e24: 0x3c0c0046  lui         $t4, 0x46
    ctx->pc = 0x257e24u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)70 << 16));
    // 0x257e28: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x257e2c: 0x258c3760  addiu       $t4, $t4, 0x3760
    ctx->pc = 0x257e2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 14176));
    // 0x257e30: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x257e34: 0x240db7a5  addiu       $t5, $zero, -0x485B
    ctx->pc = 0x257e34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294948773));
    // 0x257e38: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257e38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257e3c: 0x258b000c  addiu       $t3, $t4, 0xC
    ctx->pc = 0x257e3cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x257e40: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257e40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257e44: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x257e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x257e48: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x257e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x257e4c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x257e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257e50: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x257e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x257e54: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x257e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e58: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x257e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x257e5c: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x257e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
    // 0x257e60: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x257e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e64: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x257e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x257e68: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x257e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x257e6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x257e6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e70: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x257e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x257e74: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x257e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x257e78: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x257e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x257e7c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x257e7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e80: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x257e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x257e84: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x257e84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x257e88: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x257e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x257e8c: 0x8d120008  lw          $s2, 0x8($t0)
    ctx->pc = 0x257e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x257e90: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x257e90u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x257e94: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x257e94u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257e98: 0x24d6824  and         $t5, $s2, $t5
    ctx->pc = 0x257e98u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & GPR_U64(ctx, 13));
    // 0x257e9c: 0xdfa70060  ld          $a3, 0x60($sp)
    ctx->pc = 0x257e9cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257ea0: 0x35ad0208  ori         $t5, $t5, 0x208
    ctx->pc = 0x257ea0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)520);
    // 0x257ea4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x257ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x257ea8: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x257ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x257eac: 0xad0d0008  sw          $t5, 0x8($t0)
    ctx->pc = 0x257eacu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 13));
    // 0x257eb0: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x257eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x257eb4: 0xc0958d4  jal         func_256350
    ctx->pc = 0x257EB4u;
    SET_GPR_U32(ctx, 31, 0x257EBCu);
    ctx->pc = 0x257EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257EB4u;
    // 0x257eb8: 0x27ab0070  addiu       $t3, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x257EB4u, 0x257EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257EBCu;
label_257ebc:
    // 0x257ebc: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x257ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257ec0: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x257ec4: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x257ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257ec8: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x257ecc: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x257eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257ed0: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x257ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x257ed4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x257ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257ed8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x257ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257edc: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257edcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257ee0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x257ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x257ee4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x257ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257ee8: 0x8dccfff4  lw          $t4, -0xC($t6)
    ctx->pc = 0x257ee8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x257eec: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x257eecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257ef0: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x257ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x257ef4: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x257ef8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257efc: 0xc07c8ee  jal         func_1F23B8
    ctx->pc = 0x257EFCu;
    SET_GPR_U32(ctx, 31, 0x257F04u);
    ctx->pc = 0x257F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257EFCu;
    // 0x257f00: 0x8fa80070  lw          $t0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F23B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23B8u, 0x257EFCu, 0x257F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F04u;
label_257f04:
    // 0x257f04: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x257f04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x257f08: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x257f08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
    // 0x257f0c: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x257F0Cu;
    {
        const bool branch_taken_0x257f0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x257F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F0Cu;
        // 0x257f10: 0x35cf0004  ori         $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x257f0c) {
            ctx->pc = 0x257F60u;
            goto label_257f60;
        }
    }
    ctx->pc = 0x257F14u;
    // 0x257f14: 0x8faf0078  lw          $t7, 0x78($sp)
    ctx->pc = 0x257f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x257f18: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x257f18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_257f1c:
    // 0x257f1c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257f20: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257f24: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257f28: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257f2c: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x257f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x257f30: 0xae6e0004  sw          $t6, 0x4($s3)
    ctx->pc = 0x257f30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 14));
    // 0x257f34: 0xc093508  jal         func_24D420
    ctx->pc = 0x257F34u;
    SET_GPR_U32(ctx, 31, 0x257F3Cu);
    ctx->pc = 0x257F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F34u;
    // 0x257f38: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257F34u, 0x257F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F3Cu;
label_257f3c:
    // 0x257f3c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x257f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257f40: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x257f40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257f44: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x257f44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x257f48: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x257f48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257f4c: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x257f4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x257f50: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x257f50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x257f54: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x257f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x257f58: 0x3e00008  jr          $ra
    ctx->pc = 0x257F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F58u;
        // 0x257f5c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257F60u;
label_257f60:
    // 0x257f60: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x257F60u;
    {
        const bool branch_taken_0x257f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F60u;
        // 0x257f64: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257f60) {
            ctx->pc = 0x257F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257f1c;
        }
    }
    ctx->pc = 0x257F68u;
label_257f68:
    // 0x257f68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x257F68u;
    {
        const bool branch_taken_0x257f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257f68) {
            ctx->pc = 0x257F88u;
            goto label_257f88;
        }
    }
    ctx->pc = 0x257F70u;
label_257f70:
    // 0x257f70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257f74: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257f78: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257f7c: 0xc093508  jal         func_24D420
    ctx->pc = 0x257F7Cu;
    SET_GPR_U32(ctx, 31, 0x257F84u);
    ctx->pc = 0x257F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F7Cu;
    // 0x257f80: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257F7Cu, 0x257F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F84u;
label_257f84:
    // 0x257f84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257f88:
    // 0x257f88: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x257F88u;
    SET_GPR_U32(ctx, 31, 0x257F90u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x257F88u, 0x257F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F90u;
label_257f90:
    // 0x257f90: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x257F90u;
    SET_GPR_U32(ctx, 31, 0x257F98u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x257F90u, 0x257F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F98u;
label_257f98:
    // 0x257f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257f9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x257f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x257fa0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x257fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x257fa4: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x257FA4u;
    SET_GPR_U32(ctx, 31, 0x257FACu);
    ctx->pc = 0x257FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257FA4u;
    // 0x257fa8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x257FA4u, 0x257FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FACu;
label_257fac:
    // 0x257fac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x257facu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x257fb0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x257fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x257fb4: 0x25ef9d40  addiu       $t7, $t7, -0x62C0
    ctx->pc = 0x257fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942016));
    // 0x257fb8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x257fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x257fbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x257fbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x257FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FC0u;
        // 0x257fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257FC8u;
label_257fc8:
    // 0x257fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257fcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x257fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x257fd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x257fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x257fd4: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x257FD4u;
    SET_GPR_U32(ctx, 31, 0x257FDCu);
    ctx->pc = 0x257FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257FD4u;
    // 0x257fd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x257FD4u, 0x257FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FDCu;
label_257fdc:
    // 0x257fdc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x257fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x257fe0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x257fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x257fe4: 0x25ef9d40  addiu       $t7, $t7, -0x62C0
    ctx->pc = 0x257fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942016));
    // 0x257fe8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x257fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x257fec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x257fecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x257FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FF0u;
        // 0x257ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257FF8u;
}

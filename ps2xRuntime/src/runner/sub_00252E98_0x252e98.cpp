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

// Function: sub_00252E98
// Address: 0x252e98 - 0x253050
void sub_00252E98_0x252e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252E98_0x252e98");
#endif

    switch (ctx->pc) {
        case 0x252e98u: goto label_252e98;
        case 0x252e9cu: goto label_252e9c;
        case 0x252ea0u: goto label_252ea0;
        case 0x252ea4u: goto label_252ea4;
        case 0x252ea8u: goto label_252ea8;
        case 0x252eacu: goto label_252eac;
        case 0x252eb0u: goto label_252eb0;
        case 0x252eb4u: goto label_252eb4;
        case 0x252eb8u: goto label_252eb8;
        case 0x252ebcu: goto label_252ebc;
        case 0x252ec0u: goto label_252ec0;
        case 0x252ec4u: goto label_252ec4;
        case 0x252ec8u: goto label_252ec8;
        case 0x252eccu: goto label_252ecc;
        case 0x252ed0u: goto label_252ed0;
        case 0x252ed4u: goto label_252ed4;
        case 0x252ed8u: goto label_252ed8;
        case 0x252edcu: goto label_252edc;
        case 0x252ee0u: goto label_252ee0;
        case 0x252ee4u: goto label_252ee4;
        case 0x252ee8u: goto label_252ee8;
        case 0x252eecu: goto label_252eec;
        case 0x252ef0u: goto label_252ef0;
        case 0x252ef4u: goto label_252ef4;
        case 0x252ef8u: goto label_252ef8;
        case 0x252efcu: goto label_252efc;
        case 0x252f00u: goto label_252f00;
        case 0x252f04u: goto label_252f04;
        case 0x252f08u: goto label_252f08;
        case 0x252f0cu: goto label_252f0c;
        case 0x252f10u: goto label_252f10;
        case 0x252f14u: goto label_252f14;
        case 0x252f18u: goto label_252f18;
        case 0x252f1cu: goto label_252f1c;
        case 0x252f20u: goto label_252f20;
        case 0x252f24u: goto label_252f24;
        case 0x252f28u: goto label_252f28;
        case 0x252f2cu: goto label_252f2c;
        case 0x252f30u: goto label_252f30;
        case 0x252f34u: goto label_252f34;
        case 0x252f38u: goto label_252f38;
        case 0x252f3cu: goto label_252f3c;
        case 0x252f40u: goto label_252f40;
        case 0x252f44u: goto label_252f44;
        case 0x252f48u: goto label_252f48;
        case 0x252f4cu: goto label_252f4c;
        case 0x252f50u: goto label_252f50;
        case 0x252f54u: goto label_252f54;
        case 0x252f58u: goto label_252f58;
        case 0x252f5cu: goto label_252f5c;
        case 0x252f60u: goto label_252f60;
        case 0x252f64u: goto label_252f64;
        case 0x252f68u: goto label_252f68;
        case 0x252f6cu: goto label_252f6c;
        case 0x252f70u: goto label_252f70;
        case 0x252f74u: goto label_252f74;
        case 0x252f78u: goto label_252f78;
        case 0x252f7cu: goto label_252f7c;
        case 0x252f80u: goto label_252f80;
        case 0x252f84u: goto label_252f84;
        case 0x252f88u: goto label_252f88;
        case 0x252f8cu: goto label_252f8c;
        case 0x252f90u: goto label_252f90;
        case 0x252f94u: goto label_252f94;
        case 0x252f98u: goto label_252f98;
        case 0x252f9cu: goto label_252f9c;
        case 0x252fa0u: goto label_252fa0;
        case 0x252fa4u: goto label_252fa4;
        case 0x252fa8u: goto label_252fa8;
        case 0x252facu: goto label_252fac;
        case 0x252fb0u: goto label_252fb0;
        case 0x252fb4u: goto label_252fb4;
        case 0x252fb8u: goto label_252fb8;
        case 0x252fbcu: goto label_252fbc;
        case 0x252fc0u: goto label_252fc0;
        case 0x252fc4u: goto label_252fc4;
        case 0x252fc8u: goto label_252fc8;
        case 0x252fccu: goto label_252fcc;
        case 0x252fd0u: goto label_252fd0;
        case 0x252fd4u: goto label_252fd4;
        case 0x252fd8u: goto label_252fd8;
        case 0x252fdcu: goto label_252fdc;
        case 0x252fe0u: goto label_252fe0;
        case 0x252fe4u: goto label_252fe4;
        case 0x252fe8u: goto label_252fe8;
        case 0x252fecu: goto label_252fec;
        case 0x252ff0u: goto label_252ff0;
        case 0x252ff4u: goto label_252ff4;
        case 0x252ff8u: goto label_252ff8;
        case 0x252ffcu: goto label_252ffc;
        case 0x253000u: goto label_253000;
        case 0x253004u: goto label_253004;
        case 0x253008u: goto label_253008;
        case 0x25300cu: goto label_25300c;
        case 0x253010u: goto label_253010;
        case 0x253014u: goto label_253014;
        case 0x253018u: goto label_253018;
        case 0x25301cu: goto label_25301c;
        case 0x253020u: goto label_253020;
        case 0x253024u: goto label_253024;
        case 0x253028u: goto label_253028;
        case 0x25302cu: goto label_25302c;
        case 0x253030u: goto label_253030;
        case 0x253034u: goto label_253034;
        case 0x253038u: goto label_253038;
        case 0x25303cu: goto label_25303c;
        case 0x253040u: goto label_253040;
        case 0x253044u: goto label_253044;
        case 0x253048u: goto label_253048;
        case 0x25304cu: goto label_25304c;
        default: break;
    }

    ctx->pc = 0x252e98u;

label_252e98:
    // 0x252e98: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x252e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_252e9c:
    // 0x252e9c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x252e9cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_252ea0:
    // 0x252ea0: 0xffbe00c8  sd          $fp, 0xC8($sp)
    ctx->pc = 0x252ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 30));
label_252ea4:
    // 0x252ea4: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x252ea4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
label_252ea8:
    // 0x252ea8: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x252ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
label_252eac:
    // 0x252eac: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x252eacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_252eb0:
    // 0x252eb0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x252eb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_252eb4:
    // 0x252eb4: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x252eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
label_252eb8:
    // 0x252eb8: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x252eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
label_252ebc:
    // 0x252ebc: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x252ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_252ec0:
    // 0x252ec0: 0xffc70010  sd          $a3, 0x10($fp)
    ctx->pc = 0x252ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 7));
label_252ec4:
    // 0x252ec4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x252ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_252ec8:
    // 0x252ec8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x252ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_252ecc:
    // 0x252ecc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x252eccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_252ed0:
    // 0x252ed0: 0x25a7000c  addiu       $a3, $t5, 0xC
    ctx->pc = 0x252ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_252ed4:
    // 0x252ed4: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x252ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
label_252ed8:
    // 0x252ed8: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x252ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
label_252edc:
    // 0x252edc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x252edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_252ee0:
    // 0x252ee0: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x252ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
label_252ee4:
    // 0x252ee4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x252ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_252ee8:
    // 0x252ee8: 0xafcf0054  sw          $t7, 0x54($fp)
    ctx->pc = 0x252ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 84), GPR_U32(ctx, 15));
label_252eec:
    // 0x252eec: 0x27c40040  addiu       $a0, $fp, 0x40
    ctx->pc = 0x252eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_252ef0:
    // 0x252ef0: 0xafce0064  sw          $t6, 0x64($fp)
    ctx->pc = 0x252ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 14));
label_252ef4:
    // 0x252ef4: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x252ef4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_252ef8:
    // 0x252ef8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x252ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_252efc:
    // 0x252efc: 0x27cb0020  addiu       $t3, $fp, 0x20
    ctx->pc = 0x252efcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_252f00:
    // 0x252f00: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x252f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
label_252f04:
    // 0x252f04: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x252f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_252f08:
    // 0x252f08: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x252f08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
label_252f0c:
    // 0x252f0c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x252f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252f10:
    // 0x252f10: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x252f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_252f14:
    // 0x252f14: 0xafc70020  sw          $a3, 0x20($fp)
    ctx->pc = 0x252f14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 7));
label_252f18:
    // 0x252f18: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x252f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_252f1c:
    // 0x252f1c: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x252f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_252f20:
    // 0x252f20: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x252f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_252f24:
    // 0x252f24: 0xdfc60050  ld          $a2, 0x50($fp)
    ctx->pc = 0x252f24u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 80)));
label_252f28:
    // 0x252f28: 0x1e0f809  jalr        $t7
label_252f2c:
    if (ctx->pc == 0x252F2Cu) {
        ctx->pc = 0x252F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F28u;
        // 0x252f2c: 0xdfc70060  ld          $a3, 0x60($fp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 30), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252F30u;
        goto label_252f30;
    }
    ctx->pc = 0x252F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x252F30u);
        ctx->pc = 0x252F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F28u;
        // 0x252f2c: 0xdfc70060  ld          $a3, 0x60($fp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 30), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252F28u, 0x252F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252F30u;
label_252f30:
    // 0x252f30: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x252f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_252f34:
    // 0x252f34: 0x27d10070  addiu       $s1, $fp, 0x70
    ctx->pc = 0x252f34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_252f38:
    // 0x252f38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_252f3c:
    // 0x252f3c: 0x260500a8  addiu       $a1, $s0, 0xA8
    ctx->pc = 0x252f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
label_252f40:
    // 0x252f40: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x252f40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
label_252f44:
    // 0x252f44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_252f48:
    // 0x252f48: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x252f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_252f4c:
    // 0x252f4c: 0xc07b692  jal         func_1EDA48
label_252f50:
    if (ctx->pc == 0x252F50u) {
        ctx->pc = 0x252F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F4Cu;
        // 0x252f50: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252F54u;
        goto label_252f54;
    }
    ctx->pc = 0x252F4Cu;
    SET_GPR_U32(ctx, 31, 0x252F54u);
    ctx->pc = 0x252F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F4Cu;
    // 0x252f50: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x252F4Cu, 0x252F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F54u;
label_252f54:
    // 0x252f54: 0xc07bb68  jal         func_1EEDA0
label_252f58:
    if (ctx->pc == 0x252F58u) {
        ctx->pc = 0x252F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F54u;
        // 0x252f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252F5Cu;
        goto label_252f5c;
    }
    ctx->pc = 0x252F54u;
    SET_GPR_U32(ctx, 31, 0x252F5Cu);
    ctx->pc = 0x252F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F54u;
    // 0x252f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x252F54u, 0x252F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F5Cu;
label_252f5c:
    // 0x252f5c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x252f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_252f60:
    // 0x252f60: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x252f60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_252f64:
    // 0x252f64: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x252f64u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
label_252f68:
    // 0x252f68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x252f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_252f6c:
    // 0x252f6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x252f6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252f70:
    // 0x252f70: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x252f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_252f74:
    // 0x252f74: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x252f74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_252f78:
    // 0x252f78: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x252f78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_252f7c:
    // 0x252f7c: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x252f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_252f80:
    // 0x252f80: 0x8fc60020  lw          $a2, 0x20($fp)
    ctx->pc = 0x252f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_252f84:
    // 0x252f84: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x252f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252f88:
    // 0x252f88: 0x8ccefff4  lw          $t6, -0xC($a2)
    ctx->pc = 0x252f88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
label_252f8c:
    // 0x252f8c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x252f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_252f90:
    // 0x252f90: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x252f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_252f94:
    // 0x252f94: 0xce3021  addu        $a2, $a2, $t6
    ctx->pc = 0x252f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
label_252f98:
    // 0x252f98: 0x40f809  jalr        $v0
label_252f9c:
    if (ctx->pc == 0x252F9Cu) {
        ctx->pc = 0x252F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F98u;
        // 0x252f9c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252FA0u;
        goto label_252fa0;
    }
    ctx->pc = 0x252F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252FA0u);
        ctx->pc = 0x252F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F98u;
        // 0x252f9c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252F98u, 0x252FA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252FA0u;
label_252fa0:
    // 0x252fa0: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x252fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
label_252fa4:
    // 0x252fa4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x252fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_252fa8:
    // 0x252fa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x252fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_252fac:
    // 0x252fac: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x252facu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
label_252fb0:
    // 0x252fb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x252fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_252fb4:
    // 0x252fb4: 0xc07c9e4  jal         func_1F2790
label_252fb8:
    if (ctx->pc == 0x252FB8u) {
        ctx->pc = 0x252FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252FB4u;
        // 0x252fb8: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252FBCu;
        goto label_252fbc;
    }
    ctx->pc = 0x252FB4u;
    SET_GPR_U32(ctx, 31, 0x252FBCu);
    ctx->pc = 0x252FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FB4u;
    // 0x252fb8: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2790u, 0x252FB4u, 0x252FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FBCu;
label_252fbc:
    // 0x252fbc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x252fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_252fc0:
    // 0x252fc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_252fc4:
    // 0x252fc4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x252fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_252fc8:
    // 0x252fc8: 0xae6e0004  sw          $t6, 0x4($s3)
    ctx->pc = 0x252fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 14));
label_252fcc:
    // 0x252fcc: 0xc07b60a  jal         func_1ED828
label_252fd0:
    if (ctx->pc == 0x252FD0u) {
        ctx->pc = 0x252FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252FCCu;
        // 0x252fd0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252FD4u;
        goto label_252fd4;
    }
    ctx->pc = 0x252FCCu;
    SET_GPR_U32(ctx, 31, 0x252FD4u);
    ctx->pc = 0x252FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FCCu;
    // 0x252fd0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x252FCCu, 0x252FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FD4u;
label_252fd4:
    // 0x252fd4: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x252fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_252fd8:
    // 0x252fd8: 0x27c50030  addiu       $a1, $fp, 0x30
    ctx->pc = 0x252fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
label_252fdc:
    // 0x252fdc: 0xc093508  jal         func_24D420
label_252fe0:
    if (ctx->pc == 0x252FE0u) {
        ctx->pc = 0x252FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252FDCu;
        // 0x252fe0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252FE4u;
        goto label_252fe4;
    }
    ctx->pc = 0x252FDCu;
    SET_GPR_U32(ctx, 31, 0x252FE4u);
    ctx->pc = 0x252FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FDCu;
    // 0x252fe0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252FDCu, 0x252FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FE4u;
label_252fe4:
    // 0x252fe4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x252fe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_252fe8:
    // 0x252fe8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x252fe8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_252fec:
    // 0x252fec: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x252fecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_252ff0:
    // 0x252ff0: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x252ff0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_252ff4:
    // 0x252ff4: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x252ff4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_252ff8:
    // 0x252ff8: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x252ff8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_252ffc:
    // 0x252ffc: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x252ffcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_253000:
    // 0x253000: 0xdfbe00c8  ld          $fp, 0xC8($sp)
    ctx->pc = 0x253000u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_253004:
    // 0x253004: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x253004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_253008:
    // 0x253008: 0x3e00008  jr          $ra
label_25300c:
    if (ctx->pc == 0x25300Cu) {
        ctx->pc = 0x25300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253008u;
        // 0x25300c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253010u;
        goto label_253010;
    }
    ctx->pc = 0x253008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253008u;
        // 0x25300c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253010u;
label_253010:
    // 0x253010: 0x10000009  b           . + 4 + (0x9 << 2)
label_253014:
    if (ctx->pc == 0x253014u) {
        ctx->pc = 0x253018u;
        goto label_253018;
    }
    ctx->pc = 0x253010u;
    {
        const bool branch_taken_0x253010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253010) {
            ctx->pc = 0x253038u;
            goto label_253038;
        }
    }
    ctx->pc = 0x253018u;
label_253018:
    // 0x253018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25301c:
    // 0x25301c: 0xc07b60a  jal         func_1ED828
label_253020:
    if (ctx->pc == 0x253020u) {
        ctx->pc = 0x253020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25301Cu;
        // 0x253020: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253024u;
        goto label_253024;
    }
    ctx->pc = 0x25301Cu;
    SET_GPR_U32(ctx, 31, 0x253024u);
    ctx->pc = 0x253020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25301Cu;
    // 0x253020: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25301Cu, 0x253024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253024u;
label_253024:
    // 0x253024: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x253024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_253028:
    // 0x253028: 0x27c50030  addiu       $a1, $fp, 0x30
    ctx->pc = 0x253028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
label_25302c:
    // 0x25302c: 0xc093508  jal         func_24D420
label_253030:
    if (ctx->pc == 0x253030u) {
        ctx->pc = 0x253030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25302Cu;
        // 0x253030: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253034u;
        goto label_253034;
    }
    ctx->pc = 0x25302Cu;
    SET_GPR_U32(ctx, 31, 0x253034u);
    ctx->pc = 0x253030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25302Cu;
    // 0x253030: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25302Cu, 0x253034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253034u;
label_253034:
    // 0x253034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253038:
    // 0x253038: 0xc07e820  jal         func_1FA080
label_25303c:
    if (ctx->pc == 0x25303Cu) {
        ctx->pc = 0x253040u;
        goto label_253040;
    }
    ctx->pc = 0x253038u;
    SET_GPR_U32(ctx, 31, 0x253040u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x253038u, 0x253040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253040u;
label_253040:
    // 0x253040: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_253044:
    if (ctx->pc == 0x253044u) {
        ctx->pc = 0x253044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253040u;
        // 0x253044: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253048u;
        goto label_253048;
    }
    ctx->pc = 0x253040u;
    {
        const bool branch_taken_0x253040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253040u;
        // 0x253044: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253040) {
            ctx->pc = 0x253024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253024;
        }
    }
    ctx->pc = 0x253048u;
label_253048:
    // 0x253048: 0xc07ae84  jal         func_1EBA10
label_25304c:
    if (ctx->pc == 0x25304Cu) {
        ctx->pc = 0x253050u;
        goto label_fallthrough_0x253048;
    }
    ctx->pc = 0x253048u;
    SET_GPR_U32(ctx, 31, 0x253050u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x253048u, 0x253050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x253048:
    ctx->pc = 0x253050u;
}

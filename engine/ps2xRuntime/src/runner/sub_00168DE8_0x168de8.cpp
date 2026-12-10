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

// Function: sub_00168DE8
// Address: 0x168de8 - 0x169150
void sub_00168DE8_0x168de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168DE8_0x168de8");
#endif

    switch (ctx->pc) {
        case 0x168de8u: goto label_168de8;
        case 0x168decu: goto label_168dec;
        case 0x168df0u: goto label_168df0;
        case 0x168df4u: goto label_168df4;
        case 0x168df8u: goto label_168df8;
        case 0x168dfcu: goto label_168dfc;
        case 0x168e00u: goto label_168e00;
        case 0x168e04u: goto label_168e04;
        case 0x168e08u: goto label_168e08;
        case 0x168e0cu: goto label_168e0c;
        case 0x168e10u: goto label_168e10;
        case 0x168e14u: goto label_168e14;
        case 0x168e18u: goto label_168e18;
        case 0x168e1cu: goto label_168e1c;
        case 0x168e20u: goto label_168e20;
        case 0x168e24u: goto label_168e24;
        case 0x168e28u: goto label_168e28;
        case 0x168e2cu: goto label_168e2c;
        case 0x168e30u: goto label_168e30;
        case 0x168e34u: goto label_168e34;
        case 0x168e38u: goto label_168e38;
        case 0x168e3cu: goto label_168e3c;
        case 0x168e40u: goto label_168e40;
        case 0x168e44u: goto label_168e44;
        case 0x168e48u: goto label_168e48;
        case 0x168e4cu: goto label_168e4c;
        case 0x168e50u: goto label_168e50;
        case 0x168e54u: goto label_168e54;
        case 0x168e58u: goto label_168e58;
        case 0x168e5cu: goto label_168e5c;
        case 0x168e60u: goto label_168e60;
        case 0x168e64u: goto label_168e64;
        case 0x168e68u: goto label_168e68;
        case 0x168e6cu: goto label_168e6c;
        case 0x168e70u: goto label_168e70;
        case 0x168e74u: goto label_168e74;
        case 0x168e78u: goto label_168e78;
        case 0x168e7cu: goto label_168e7c;
        case 0x168e80u: goto label_168e80;
        case 0x168e84u: goto label_168e84;
        case 0x168e88u: goto label_168e88;
        case 0x168e8cu: goto label_168e8c;
        case 0x168e90u: goto label_168e90;
        case 0x168e94u: goto label_168e94;
        case 0x168e98u: goto label_168e98;
        case 0x168e9cu: goto label_168e9c;
        case 0x168ea0u: goto label_168ea0;
        case 0x168ea4u: goto label_168ea4;
        case 0x168ea8u: goto label_168ea8;
        case 0x168eacu: goto label_168eac;
        case 0x168eb0u: goto label_168eb0;
        case 0x168eb4u: goto label_168eb4;
        case 0x168eb8u: goto label_168eb8;
        case 0x168ebcu: goto label_168ebc;
        case 0x168ec0u: goto label_168ec0;
        case 0x168ec4u: goto label_168ec4;
        case 0x168ec8u: goto label_168ec8;
        case 0x168eccu: goto label_168ecc;
        case 0x168ed0u: goto label_168ed0;
        case 0x168ed4u: goto label_168ed4;
        case 0x168ed8u: goto label_168ed8;
        case 0x168edcu: goto label_168edc;
        case 0x168ee0u: goto label_168ee0;
        case 0x168ee4u: goto label_168ee4;
        case 0x168ee8u: goto label_168ee8;
        case 0x168eecu: goto label_168eec;
        case 0x168ef0u: goto label_168ef0;
        case 0x168ef4u: goto label_168ef4;
        case 0x168ef8u: goto label_168ef8;
        case 0x168efcu: goto label_168efc;
        case 0x168f00u: goto label_168f00;
        case 0x168f04u: goto label_168f04;
        case 0x168f08u: goto label_168f08;
        case 0x168f0cu: goto label_168f0c;
        case 0x168f10u: goto label_168f10;
        case 0x168f14u: goto label_168f14;
        case 0x168f18u: goto label_168f18;
        case 0x168f1cu: goto label_168f1c;
        case 0x168f20u: goto label_168f20;
        case 0x168f24u: goto label_168f24;
        case 0x168f28u: goto label_168f28;
        case 0x168f2cu: goto label_168f2c;
        case 0x168f30u: goto label_168f30;
        case 0x168f34u: goto label_168f34;
        case 0x168f38u: goto label_168f38;
        case 0x168f3cu: goto label_168f3c;
        case 0x168f40u: goto label_168f40;
        case 0x168f44u: goto label_168f44;
        case 0x168f48u: goto label_168f48;
        case 0x168f4cu: goto label_168f4c;
        case 0x168f50u: goto label_168f50;
        case 0x168f54u: goto label_168f54;
        case 0x168f58u: goto label_168f58;
        case 0x168f5cu: goto label_168f5c;
        case 0x168f60u: goto label_168f60;
        case 0x168f64u: goto label_168f64;
        case 0x168f68u: goto label_168f68;
        case 0x168f6cu: goto label_168f6c;
        case 0x168f70u: goto label_168f70;
        case 0x168f74u: goto label_168f74;
        case 0x168f78u: goto label_168f78;
        case 0x168f7cu: goto label_168f7c;
        case 0x168f80u: goto label_168f80;
        case 0x168f84u: goto label_168f84;
        case 0x168f88u: goto label_168f88;
        case 0x168f8cu: goto label_168f8c;
        case 0x168f90u: goto label_168f90;
        case 0x168f94u: goto label_168f94;
        case 0x168f98u: goto label_168f98;
        case 0x168f9cu: goto label_168f9c;
        case 0x168fa0u: goto label_168fa0;
        case 0x168fa4u: goto label_168fa4;
        case 0x168fa8u: goto label_168fa8;
        case 0x168facu: goto label_168fac;
        case 0x168fb0u: goto label_168fb0;
        case 0x168fb4u: goto label_168fb4;
        case 0x168fb8u: goto label_168fb8;
        case 0x168fbcu: goto label_168fbc;
        case 0x168fc0u: goto label_168fc0;
        case 0x168fc4u: goto label_168fc4;
        case 0x168fc8u: goto label_168fc8;
        case 0x168fccu: goto label_168fcc;
        case 0x168fd0u: goto label_168fd0;
        case 0x168fd4u: goto label_168fd4;
        case 0x168fd8u: goto label_168fd8;
        case 0x168fdcu: goto label_168fdc;
        case 0x168fe0u: goto label_168fe0;
        case 0x168fe4u: goto label_168fe4;
        case 0x168fe8u: goto label_168fe8;
        case 0x168fecu: goto label_168fec;
        case 0x168ff0u: goto label_168ff0;
        case 0x168ff4u: goto label_168ff4;
        case 0x168ff8u: goto label_168ff8;
        case 0x168ffcu: goto label_168ffc;
        case 0x169000u: goto label_169000;
        case 0x169004u: goto label_169004;
        case 0x169008u: goto label_169008;
        case 0x16900cu: goto label_16900c;
        case 0x169010u: goto label_169010;
        case 0x169014u: goto label_169014;
        case 0x169018u: goto label_169018;
        case 0x16901cu: goto label_16901c;
        case 0x169020u: goto label_169020;
        case 0x169024u: goto label_169024;
        case 0x169028u: goto label_169028;
        case 0x16902cu: goto label_16902c;
        case 0x169030u: goto label_169030;
        case 0x169034u: goto label_169034;
        case 0x169038u: goto label_169038;
        case 0x16903cu: goto label_16903c;
        case 0x169040u: goto label_169040;
        case 0x169044u: goto label_169044;
        case 0x169048u: goto label_169048;
        case 0x16904cu: goto label_16904c;
        case 0x169050u: goto label_169050;
        case 0x169054u: goto label_169054;
        case 0x169058u: goto label_169058;
        case 0x16905cu: goto label_16905c;
        case 0x169060u: goto label_169060;
        case 0x169064u: goto label_169064;
        case 0x169068u: goto label_169068;
        case 0x16906cu: goto label_16906c;
        case 0x169070u: goto label_169070;
        case 0x169074u: goto label_169074;
        case 0x169078u: goto label_169078;
        case 0x16907cu: goto label_16907c;
        case 0x169080u: goto label_169080;
        case 0x169084u: goto label_169084;
        case 0x169088u: goto label_169088;
        case 0x16908cu: goto label_16908c;
        case 0x169090u: goto label_169090;
        case 0x169094u: goto label_169094;
        case 0x169098u: goto label_169098;
        case 0x16909cu: goto label_16909c;
        case 0x1690a0u: goto label_1690a0;
        case 0x1690a4u: goto label_1690a4;
        case 0x1690a8u: goto label_1690a8;
        case 0x1690acu: goto label_1690ac;
        case 0x1690b0u: goto label_1690b0;
        case 0x1690b4u: goto label_1690b4;
        case 0x1690b8u: goto label_1690b8;
        case 0x1690bcu: goto label_1690bc;
        case 0x1690c0u: goto label_1690c0;
        case 0x1690c4u: goto label_1690c4;
        case 0x1690c8u: goto label_1690c8;
        case 0x1690ccu: goto label_1690cc;
        case 0x1690d0u: goto label_1690d0;
        case 0x1690d4u: goto label_1690d4;
        case 0x1690d8u: goto label_1690d8;
        case 0x1690dcu: goto label_1690dc;
        case 0x1690e0u: goto label_1690e0;
        case 0x1690e4u: goto label_1690e4;
        case 0x1690e8u: goto label_1690e8;
        case 0x1690ecu: goto label_1690ec;
        case 0x1690f0u: goto label_1690f0;
        case 0x1690f4u: goto label_1690f4;
        case 0x1690f8u: goto label_1690f8;
        case 0x1690fcu: goto label_1690fc;
        case 0x169100u: goto label_169100;
        case 0x169104u: goto label_169104;
        case 0x169108u: goto label_169108;
        case 0x16910cu: goto label_16910c;
        case 0x169110u: goto label_169110;
        case 0x169114u: goto label_169114;
        case 0x169118u: goto label_169118;
        case 0x16911cu: goto label_16911c;
        case 0x169120u: goto label_169120;
        case 0x169124u: goto label_169124;
        case 0x169128u: goto label_169128;
        case 0x16912cu: goto label_16912c;
        case 0x169130u: goto label_169130;
        case 0x169134u: goto label_169134;
        case 0x169138u: goto label_169138;
        case 0x16913cu: goto label_16913c;
        case 0x169140u: goto label_169140;
        case 0x169144u: goto label_169144;
        case 0x169148u: goto label_169148;
        case 0x16914cu: goto label_16914c;
        default: break;
    }

    ctx->pc = 0x168de8u;

label_168de8:
    // 0x168de8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x168de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_168dec:
    // 0x168dec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_168df0:
    // 0x168df0: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x168df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_168df4:
    // 0x168df4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x168df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_168df8:
    // 0x168df8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x168df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_168dfc:
    // 0x168dfc: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x168dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_168e00:
    // 0x168e00: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x168e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_168e04:
    // 0x168e04: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x168e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_168e08:
    // 0x168e08: 0x82440001  lb          $a0, 0x1($s2)
    ctx->pc = 0x168e08u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_168e0c:
    // 0x168e0c: 0x148200c9  bne         $a0, $v0, . + 4 + (0xC9 << 2)
label_168e10:
    if (ctx->pc == 0x168E10u) {
        ctx->pc = 0x168E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E0Cu;
        // 0x168e10: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168E14u;
        goto label_168e14;
    }
    ctx->pc = 0x168E0Cu;
    {
        const bool branch_taken_0x168e0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x168E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E0Cu;
        // 0x168e10: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168e0c) {
            ctx->pc = 0x169134u;
            goto label_169134;
        }
    }
    ctx->pc = 0x168E14u;
label_168e14:
    // 0x168e14: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x168e14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_168e18:
    // 0x168e18: 0x14440026  bne         $v0, $a0, . + 4 + (0x26 << 2)
label_168e1c:
    if (ctx->pc == 0x168E1Cu) {
        ctx->pc = 0x168E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E18u;
        // 0x168e1c: 0x92430002  lbu         $v1, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168E20u;
        goto label_168e20;
    }
    ctx->pc = 0x168E18u;
    {
        const bool branch_taken_0x168e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x168E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E18u;
        // 0x168e1c: 0x92430002  lbu         $v1, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168e18) {
            ctx->pc = 0x168EB4u;
            goto label_168eb4;
        }
    }
    ctx->pc = 0x168E20u;
label_168e20:
    // 0x168e20: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x168e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_168e24:
    // 0x168e24: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x168e24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_168e28:
    // 0x168e28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_168e2c:
    // 0x168e2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x168e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_168e30:
    // 0x168e30: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x168e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_168e34:
    // 0x168e34: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x168e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_168e38:
    // 0x168e38: 0x40f809  jalr        $v0
label_168e3c:
    if (ctx->pc == 0x168E3Cu) {
        ctx->pc = 0x168E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E38u;
        // 0x168e3c: 0x26510014  addiu       $s1, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168E40u;
        goto label_168e40;
    }
    ctx->pc = 0x168E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x168E40u);
        ctx->pc = 0x168E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E38u;
        // 0x168e3c: 0x26510014  addiu       $s1, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168E38u, 0x168E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x168E40u;
label_168e40:
    // 0x168e40: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x168e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_168e44:
    // 0x168e44: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x168e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_168e48:
    // 0x168e48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_168e4c:
    // 0x168e4c: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x168e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_168e50:
    // 0x168e50: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x168e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_168e54:
    // 0x168e54: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x168e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_168e58:
    // 0x168e58: 0x40f809  jalr        $v0
label_168e5c:
    if (ctx->pc == 0x168E5Cu) {
        ctx->pc = 0x168E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E58u;
        // 0x168e5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168E60u;
        goto label_168e60;
    }
    ctx->pc = 0x168E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x168E60u);
        ctx->pc = 0x168E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E58u;
        // 0x168e5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168E58u, 0x168E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x168E60u;
label_168e60:
    // 0x168e60: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x168e60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_168e64:
    // 0x168e64: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x168e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_168e68:
    // 0x168e68: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x168e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_168e6c:
    // 0x168e6c: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x168e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_168e70:
    // 0x168e70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x168e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_168e74:
    // 0x168e74: 0xa2400002  sb          $zero, 0x2($s2)
    ctx->pc = 0x168e74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
label_168e78:
    // 0x168e78: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_168e7c:
    if (ctx->pc == 0x168E7Cu) {
        ctx->pc = 0x168E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E78u;
        // 0x168e7c: 0xae42003c  sw          $v0, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168E80u;
        goto label_168e80;
    }
    ctx->pc = 0x168E78u;
    {
        const bool branch_taken_0x168e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x168E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E78u;
        // 0x168e7c: 0xae42003c  sw          $v0, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168e78) {
            ctx->pc = 0x168EB0u;
            goto label_168eb0;
        }
    }
    ctx->pc = 0x168E80u;
label_168e80:
    // 0x168e80: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_168e84:
    // 0x168e84: 0xc057124  jal         func_15C490
label_168e88:
    if (ctx->pc == 0x168E88u) {
        ctx->pc = 0x168E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168E84u;
        // 0x168e88: 0x2484c460  addiu       $a0, $a0, -0x3BA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168E8Cu;
        goto label_168e8c;
    }
    ctx->pc = 0x168E84u;
    SET_GPR_U32(ctx, 31, 0x168E8Cu);
    ctx->pc = 0x168E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168E84u;
    // 0x168e88: 0x2484c460  addiu       $a0, $a0, -0x3BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x168E84u, 0x168E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168E8Cu;
label_168e8c:
    // 0x168e8c: 0x0  nop
    ctx->pc = 0x168e8cu;
    // NOP
label_168e90:
    // 0x168e90: 0x0  nop
    ctx->pc = 0x168e90u;
    // NOP
label_168e94:
    // 0x168e94: 0x0  nop
    ctx->pc = 0x168e94u;
    // NOP
label_168e98:
    // 0x168e98: 0x0  nop
    ctx->pc = 0x168e98u;
    // NOP
label_168e9c:
    // 0x168e9c: 0x0  nop
    ctx->pc = 0x168e9cu;
    // NOP
label_168ea0:
    // 0x168ea0: 0x0  nop
    ctx->pc = 0x168ea0u;
    // NOP
label_168ea4:
    // 0x168ea4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_168ea8:
    if (ctx->pc == 0x168EA8u) {
        ctx->pc = 0x168EACu;
        goto label_168eac;
    }
    ctx->pc = 0x168EA4u;
    {
        const bool branch_taken_0x168ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168ea4) {
            ctx->pc = 0x168E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168e90;
        }
    }
    ctx->pc = 0x168EACu;
label_168eac:
    // 0x168eac: 0x0  nop
    ctx->pc = 0x168eacu;
    // NOP
label_168eb0:
    // 0x168eb0: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x168eb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_168eb4:
    // 0x168eb4: 0x1460009f  bnez        $v1, . + 4 + (0x9F << 2)
label_168eb8:
    if (ctx->pc == 0x168EB8u) {
        ctx->pc = 0x168EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168EB4u;
        // 0x168eb8: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168EBCu;
        goto label_168ebc;
    }
    ctx->pc = 0x168EB4u;
    {
        const bool branch_taken_0x168eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x168EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168EB4u;
        // 0x168eb8: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168eb4) {
            ctx->pc = 0x169134u;
            goto label_169134;
        }
    }
    ctx->pc = 0x168EBCu;
label_168ebc:
    // 0x168ebc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x168ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_168ec0:
    // 0x168ec0: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x168ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_168ec4:
    // 0x168ec4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x168ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_168ec8:
    // 0x168ec8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_168ecc:
    // 0x168ecc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x168eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_168ed0:
    // 0x168ed0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x168ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_168ed4:
    // 0x168ed4: 0x40f809  jalr        $v0
label_168ed8:
    if (ctx->pc == 0x168ED8u) {
        ctx->pc = 0x168ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168ED4u;
        // 0x168ed8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x168EDCu;
        goto label_168edc;
    }
    ctx->pc = 0x168ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x168EDCu);
        ctx->pc = 0x168ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168ED4u;
        // 0x168ed8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168ED4u, 0x168EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x168EDCu;
label_168edc:
    // 0x168edc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x168edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_168ee0:
    // 0x168ee0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x168ee0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_168ee4:
    // 0x168ee4: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x168ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_168ee8:
    // 0x168ee8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x168ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_168eec:
    // 0x168eec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_168ef0:
    // 0x168ef0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x168ef0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_168ef4:
    // 0x168ef4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x168ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_168ef8:
    // 0x168ef8: 0x40f809  jalr        $v0
label_168efc:
    if (ctx->pc == 0x168EFCu) {
        ctx->pc = 0x168EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168EF8u;
        // 0x168efc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168F00u;
        goto label_168f00;
    }
    ctx->pc = 0x168EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x168F00u);
        ctx->pc = 0x168EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168EF8u;
        // 0x168efc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168EF8u, 0x168F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x168F00u;
label_168f00:
    // 0x168f00: 0x8e450038  lw          $a1, 0x38($s2)
    ctx->pc = 0x168f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_168f04:
    // 0x168f04: 0x8fb10024  lw          $s1, 0x24($sp)
    ctx->pc = 0x168f04u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_168f08:
    // 0x168f08: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x168f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_168f0c:
    // 0x168f0c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x168f0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_168f10:
    // 0x168f10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x168f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_168f14:
    // 0x168f14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x168f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_168f18:
    // 0x168f18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x168f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_168f1c:
    // 0x168f1c: 0x111182a  slt         $v1, $t0, $s1
    ctx->pc = 0x168f1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_168f20:
    // 0x168f20: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
label_168f24:
    if (ctx->pc == 0x168F24u) {
        ctx->pc = 0x168F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F20u;
        // 0x168f24: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x168F28u;
        goto label_168f28;
    }
    ctx->pc = 0x168F20u;
    {
        const bool branch_taken_0x168f20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x168f20) {
            ctx->pc = 0x168F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168F20u;
            // 0x168f24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x168F28u;
            goto label_168f28;
        }
    }
    ctx->pc = 0x168F28u;
label_168f28:
    // 0x168f28: 0x103880b  movn        $s1, $t0, $v1
    ctx->pc = 0x168f28u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 8));
label_168f2c:
    // 0x168f2c: 0x225001a  div         $zero, $s1, $a1
    ctx->pc = 0x168f2cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_168f30:
    // 0x168f30: 0x1012  mflo        $v0
    ctx->pc = 0x168f30u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_168f34:
    // 0x168f34: 0x458818  mult        $s1, $v0, $a1
    ctx->pc = 0x168f34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_168f38:
    // 0x168f38: 0xc05cf10  jal         func_173C40
label_168f3c:
    if (ctx->pc == 0x168F3Cu) {
        ctx->pc = 0x168F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F38u;
        // 0x168f3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168F40u;
        goto label_168f40;
    }
    ctx->pc = 0x168F38u;
    SET_GPR_U32(ctx, 31, 0x168F40u);
    ctx->pc = 0x168F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F38u;
    // 0x168f3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x168F38u, 0x168F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F40u;
label_168f40:
    // 0x168f40: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x168f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_168f44:
    // 0x168f44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x168f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_168f48:
    // 0x168f48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x168f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_168f4c:
    // 0x168f4c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x168f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_168f50:
    // 0x168f50: 0x40f809  jalr        $v0
label_168f54:
    if (ctx->pc == 0x168F54u) {
        ctx->pc = 0x168F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F50u;
        // 0x168f54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168F58u;
        goto label_168f58;
    }
    ctx->pc = 0x168F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x168F58u);
        ctx->pc = 0x168F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F50u;
        // 0x168f54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168F50u, 0x168F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x168F58u;
label_168f58:
    // 0x168f58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x168f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_168f5c:
    // 0x168f5c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x168f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_168f60:
    // 0x168f60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x168f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_168f64:
    // 0x168f64: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x168f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_168f68:
    // 0x168f68: 0xc05cf10  jal         func_173C40
label_168f6c:
    if (ctx->pc == 0x168F6Cu) {
        ctx->pc = 0x168F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F68u;
        // 0x168f6c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168F70u;
        goto label_168f70;
    }
    ctx->pc = 0x168F68u;
    SET_GPR_U32(ctx, 31, 0x168F70u);
    ctx->pc = 0x168F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F68u;
    // 0x168f6c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x168F68u, 0x168F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F70u;
label_168f70:
    // 0x168f70: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x168f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_168f74:
    // 0x168f74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x168f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_168f78:
    // 0x168f78: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x168f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_168f7c:
    // 0x168f7c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x168f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_168f80:
    // 0x168f80: 0x40f809  jalr        $v0
label_168f84:
    if (ctx->pc == 0x168F84u) {
        ctx->pc = 0x168F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F80u;
        // 0x168f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168F88u;
        goto label_168f88;
    }
    ctx->pc = 0x168F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x168F88u);
        ctx->pc = 0x168F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F80u;
        // 0x168f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168F80u, 0x168F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x168F88u;
label_168f88:
    // 0x168f88: 0x5a20006a  blezl       $s1, . + 4 + (0x6A << 2)
label_168f8c:
    if (ctx->pc == 0x168F8Cu) {
        ctx->pc = 0x168F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F88u;
        // 0x168f8c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168F90u;
        goto label_168f90;
    }
    ctx->pc = 0x168F88u;
    {
        const bool branch_taken_0x168f88 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x168f88) {
            ctx->pc = 0x168F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168F88u;
            // 0x168f8c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169134u;
            goto label_169134;
        }
    }
    ctx->pc = 0x168F90u;
label_168f90:
    // 0x168f90: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x168f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_168f94:
    // 0x168f94: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x168f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_168f98:
    // 0x168f98: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_168f9c:
    if (ctx->pc == 0x168F9Cu) {
        ctx->pc = 0x168F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F98u;
        // 0x168f9c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168FA0u;
        goto label_168fa0;
    }
    ctx->pc = 0x168F98u;
    {
        const bool branch_taken_0x168f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F98u;
        // 0x168f9c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168f98) {
            ctx->pc = 0x168FE0u;
            goto label_168fe0;
        }
    }
    ctx->pc = 0x168FA0u;
label_168fa0:
    // 0x168fa0: 0xc057124  jal         func_15C490
label_168fa4:
    if (ctx->pc == 0x168FA4u) {
        ctx->pc = 0x168FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FA0u;
        // 0x168fa4: 0x2484c480  addiu       $a0, $a0, -0x3B80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168FA8u;
        goto label_168fa8;
    }
    ctx->pc = 0x168FA0u;
    SET_GPR_U32(ctx, 31, 0x168FA8u);
    ctx->pc = 0x168FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168FA0u;
    // 0x168fa4: 0x2484c480  addiu       $a0, $a0, -0x3B80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x168FA0u, 0x168FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168FA8u;
label_168fa8:
    // 0x168fa8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_168fac:
    // 0x168fac: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x168facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_168fb0:
    // 0x168fb0: 0x2484c4a8  addiu       $a0, $a0, -0x3B58
    ctx->pc = 0x168fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952104));
label_168fb4:
    // 0x168fb4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x168fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_168fb8:
    // 0x168fb8: 0xc057124  jal         func_15C490
label_168fbc:
    if (ctx->pc == 0x168FBCu) {
        ctx->pc = 0x168FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FB8u;
        // 0x168fbc: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168FC0u;
        goto label_168fc0;
    }
    ctx->pc = 0x168FB8u;
    SET_GPR_U32(ctx, 31, 0x168FC0u);
    ctx->pc = 0x168FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168FB8u;
    // 0x168fbc: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x168FB8u, 0x168FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168FC0u;
label_168fc0:
    // 0x168fc0: 0x0  nop
    ctx->pc = 0x168fc0u;
    // NOP
label_168fc4:
    // 0x168fc4: 0x0  nop
    ctx->pc = 0x168fc4u;
    // NOP
label_168fc8:
    // 0x168fc8: 0x0  nop
    ctx->pc = 0x168fc8u;
    // NOP
label_168fcc:
    // 0x168fcc: 0x0  nop
    ctx->pc = 0x168fccu;
    // NOP
label_168fd0:
    // 0x168fd0: 0x0  nop
    ctx->pc = 0x168fd0u;
    // NOP
label_168fd4:
    // 0x168fd4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_168fd8:
    if (ctx->pc == 0x168FD8u) {
        ctx->pc = 0x168FDCu;
        goto label_168fdc;
    }
    ctx->pc = 0x168FD4u;
    {
        const bool branch_taken_0x168fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168fd4) {
            ctx->pc = 0x168FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168fc0;
        }
    }
    ctx->pc = 0x168FDCu;
label_168fdc:
    // 0x168fdc: 0x0  nop
    ctx->pc = 0x168fdcu;
    // NOP
label_168fe0:
    // 0x168fe0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x168fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_168fe4:
    // 0x168fe4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x168fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_168fe8:
    // 0x168fe8: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_168fec:
    if (ctx->pc == 0x168FECu) {
        ctx->pc = 0x168FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FE8u;
        // 0x168fec: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168FF0u;
        goto label_168ff0;
    }
    ctx->pc = 0x168FE8u;
    {
        const bool branch_taken_0x168fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x168fe8) {
            ctx->pc = 0x168FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168FE8u;
            // 0x168fec: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169038u;
            goto label_169038;
        }
    }
    ctx->pc = 0x168FF0u;
label_168ff0:
    // 0x168ff0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_168ff4:
    // 0x168ff4: 0xc057124  jal         func_15C490
label_168ff8:
    if (ctx->pc == 0x168FF8u) {
        ctx->pc = 0x168FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FF4u;
        // 0x168ff8: 0x2484c4d8  addiu       $a0, $a0, -0x3B28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x168FFCu;
        goto label_168ffc;
    }
    ctx->pc = 0x168FF4u;
    SET_GPR_U32(ctx, 31, 0x168FFCu);
    ctx->pc = 0x168FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168FF4u;
    // 0x168ff8: 0x2484c4d8  addiu       $a0, $a0, -0x3B28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x168FF4u, 0x168FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168FFCu;
label_168ffc:
    // 0x168ffc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_169000:
    // 0x169000: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x169000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_169004:
    // 0x169004: 0x2484c4a8  addiu       $a0, $a0, -0x3B58
    ctx->pc = 0x169004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952104));
label_169008:
    // 0x169008: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x169008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_16900c:
    // 0x16900c: 0xc057124  jal         func_15C490
label_169010:
    if (ctx->pc == 0x169010u) {
        ctx->pc = 0x169010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16900Cu;
        // 0x169010: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169014u;
        goto label_169014;
    }
    ctx->pc = 0x16900Cu;
    SET_GPR_U32(ctx, 31, 0x169014u);
    ctx->pc = 0x169010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16900Cu;
    // 0x169010: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16900Cu, 0x169014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169014u;
label_169014:
    // 0x169014: 0x0  nop
    ctx->pc = 0x169014u;
    // NOP
label_169018:
    // 0x169018: 0x0  nop
    ctx->pc = 0x169018u;
    // NOP
label_16901c:
    // 0x16901c: 0x0  nop
    ctx->pc = 0x16901cu;
    // NOP
label_169020:
    // 0x169020: 0x0  nop
    ctx->pc = 0x169020u;
    // NOP
label_169024:
    // 0x169024: 0x0  nop
    ctx->pc = 0x169024u;
    // NOP
label_169028:
    // 0x169028: 0x0  nop
    ctx->pc = 0x169028u;
    // NOP
label_16902c:
    // 0x16902c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_169030:
    if (ctx->pc == 0x169030u) {
        ctx->pc = 0x169034u;
        goto label_169034;
    }
    ctx->pc = 0x16902Cu;
    {
        const bool branch_taken_0x16902c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16902c) {
            ctx->pc = 0x169018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169018;
        }
    }
    ctx->pc = 0x169034u;
label_169034:
    // 0x169034: 0x0  nop
    ctx->pc = 0x169034u;
    // NOP
label_169038:
    // 0x169038: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x169038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_16903c:
    // 0x16903c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_169040:
    if (ctx->pc == 0x169040u) {
        ctx->pc = 0x169040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16903Cu;
        // 0x169040: 0x832821  addu        $a1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169044u;
        goto label_169044;
    }
    ctx->pc = 0x16903Cu;
    {
        const bool branch_taken_0x16903c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x169040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16903Cu;
        // 0x169040: 0x832821  addu        $a1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16903c) {
            ctx->pc = 0x169088u;
            goto label_169088;
        }
    }
    ctx->pc = 0x169044u;
label_169044:
    // 0x169044: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x169044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_169048:
    // 0x169048: 0xc057124  jal         func_15C490
label_16904c:
    if (ctx->pc == 0x16904Cu) {
        ctx->pc = 0x16904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169048u;
        // 0x16904c: 0x2484c500  addiu       $a0, $a0, -0x3B00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169050u;
        goto label_169050;
    }
    ctx->pc = 0x169048u;
    SET_GPR_U32(ctx, 31, 0x169050u);
    ctx->pc = 0x16904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169048u;
    // 0x16904c: 0x2484c500  addiu       $a0, $a0, -0x3B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x169048u, 0x169050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169050u;
label_169050:
    // 0x169050: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x169050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_169054:
    // 0x169054: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x169054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_169058:
    // 0x169058: 0x2484c4a8  addiu       $a0, $a0, -0x3B58
    ctx->pc = 0x169058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952104));
label_16905c:
    // 0x16905c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x16905cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_169060:
    // 0x169060: 0xc057124  jal         func_15C490
label_169064:
    if (ctx->pc == 0x169064u) {
        ctx->pc = 0x169064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169060u;
        // 0x169064: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169068u;
        goto label_169068;
    }
    ctx->pc = 0x169060u;
    SET_GPR_U32(ctx, 31, 0x169068u);
    ctx->pc = 0x169064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169060u;
    // 0x169064: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x169060u, 0x169068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169068u;
label_169068:
    // 0x169068: 0x0  nop
    ctx->pc = 0x169068u;
    // NOP
label_16906c:
    // 0x16906c: 0x0  nop
    ctx->pc = 0x16906cu;
    // NOP
label_169070:
    // 0x169070: 0x0  nop
    ctx->pc = 0x169070u;
    // NOP
label_169074:
    // 0x169074: 0x0  nop
    ctx->pc = 0x169074u;
    // NOP
label_169078:
    // 0x169078: 0x0  nop
    ctx->pc = 0x169078u;
    // NOP
label_16907c:
    // 0x16907c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_169080:
    if (ctx->pc == 0x169080u) {
        ctx->pc = 0x169084u;
        goto label_169084;
    }
    ctx->pc = 0x16907Cu;
    {
        const bool branch_taken_0x16907c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16907c) {
            ctx->pc = 0x169068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169068;
        }
    }
    ctx->pc = 0x169084u;
label_169084:
    // 0x169084: 0x0  nop
    ctx->pc = 0x169084u;
    // NOP
label_169088:
    // 0x169088: 0xc041716  jal         func_105C58
label_16908c:
    if (ctx->pc == 0x16908Cu) {
        ctx->pc = 0x16908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169088u;
        // 0x16908c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169090u;
        goto label_169090;
    }
    ctx->pc = 0x169088u;
    SET_GPR_U32(ctx, 31, 0x169090u);
    ctx->pc = 0x16908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169088u;
    // 0x16908c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x169088u, 0x169090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169090u;
label_169090:
    // 0x169090: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x169090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
label_169094:
    // 0x169094: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x169094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_169098:
    // 0x169098: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x169098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_16909c:
    // 0x16909c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x16909cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1690a0:
    // 0x1690a0: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x1690a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_1690a4:
    // 0x1690a4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1690a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1690a8:
    // 0x1690a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1690a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1690ac:
    // 0x1690ac: 0xae43001c  sw          $v1, 0x1C($s2)
    ctx->pc = 0x1690acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 3));
label_1690b0:
    // 0x1690b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1690b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1690b4:
    // 0x1690b4: 0xae470020  sw          $a3, 0x20($s2)
    ctx->pc = 0x1690b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 7));
label_1690b8:
    // 0x1690b8: 0xae460024  sw          $a2, 0x24($s2)
    ctx->pc = 0x1690b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 6));
label_1690bc:
    // 0x1690bc: 0xc0415c8  jal         func_105720
label_1690c0:
    if (ctx->pc == 0x1690C0u) {
        ctx->pc = 0x1690C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690BCu;
        // 0x1690c0: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1690C4u;
        goto label_1690c4;
    }
    ctx->pc = 0x1690BCu;
    SET_GPR_U32(ctx, 31, 0x1690C4u);
    ctx->pc = 0x1690C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1690BCu;
    // 0x1690c0: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105720u, 0x1690BCu, 0x1690C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1690C4u;
label_1690c4:
    // 0x1690c4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_1690c8:
    if (ctx->pc == 0x1690C8u) {
        ctx->pc = 0x1690C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690C4u;
        // 0x1690c8: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1690CCu;
        goto label_1690cc;
    }
    ctx->pc = 0x1690C4u;
    {
        const bool branch_taken_0x1690c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1690C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690C4u;
        // 0x1690c8: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1690c4) {
            ctx->pc = 0x169108u;
            goto label_169108;
        }
    }
    ctx->pc = 0x1690CCu;
label_1690cc:
    // 0x1690cc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1690ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1690d0:
    // 0x1690d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1690d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1690d4:
    // 0x1690d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1690d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1690d8:
    // 0x1690d8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x1690d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_1690dc:
    // 0x1690dc: 0x40f809  jalr        $v0
label_1690e0:
    if (ctx->pc == 0x1690E0u) {
        ctx->pc = 0x1690E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690DCu;
        // 0x1690e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1690E4u;
        goto label_1690e4;
    }
    ctx->pc = 0x1690DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1690E4u);
        ctx->pc = 0x1690E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690DCu;
        // 0x1690e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1690DCu, 0x1690E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1690E4u;
label_1690e4:
    // 0x1690e4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1690e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1690e8:
    // 0x1690e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1690e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1690ec:
    // 0x1690ec: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1690ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1690f0:
    // 0x1690f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x1690f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_1690f4:
    // 0x1690f4: 0x40f809  jalr        $v0
label_1690f8:
    if (ctx->pc == 0x1690F8u) {
        ctx->pc = 0x1690F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690F4u;
        // 0x1690f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1690FCu;
        goto label_1690fc;
    }
    ctx->pc = 0x1690F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1690FCu);
        ctx->pc = 0x1690F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690F4u;
        // 0x1690f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1690F4u, 0x1690FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1690FCu;
label_1690fc:
    // 0x1690fc: 0x1000000d  b           . + 4 + (0xD << 2)
label_169100:
    if (ctx->pc == 0x169100u) {
        ctx->pc = 0x169100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690FCu;
        // 0x169100: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169104u;
        goto label_169104;
    }
    ctx->pc = 0x1690FCu;
    {
        const bool branch_taken_0x1690fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690FCu;
        // 0x169100: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1690fc) {
            ctx->pc = 0x169134u;
            goto label_169134;
        }
    }
    ctx->pc = 0x169104u;
label_169104:
    // 0x169104: 0x0  nop
    ctx->pc = 0x169104u;
    // NOP
label_169108:
    // 0x169108: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x169108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_16910c:
    // 0x16910c: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x16910cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_169110:
    // 0x169110: 0xb2440013  sdl         $a0, 0x13($s2)
    ctx->pc = 0x169110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_169114:
    // 0x169114: 0xb644000c  sdr         $a0, 0xC($s2)
    ctx->pc = 0x169114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_169118:
    // 0x169118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x169118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16911c:
    // 0x16911c: 0x6a640007  ldl         $a0, 0x7($s3)
    ctx->pc = 0x16911cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_169120:
    // 0x169120: 0x6e640000  ldr         $a0, 0x0($s3)
    ctx->pc = 0x169120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_169124:
    // 0x169124: 0xb244001b  sdl         $a0, 0x1B($s2)
    ctx->pc = 0x169124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_169128:
    // 0x169128: 0xb6440014  sdr         $a0, 0x14($s2)
    ctx->pc = 0x169128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_16912c:
    // 0x16912c: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x16912cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
label_169130:
    // 0x169130: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x169130u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_169134:
    // 0x169134: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x169134u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_169138:
    // 0x169138: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x169138u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16913c:
    // 0x16913c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x16913cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_169140:
    // 0x169140: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x169140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_169144:
    // 0x169144: 0x3e00008  jr          $ra
label_169148:
    if (ctx->pc == 0x169148u) {
        ctx->pc = 0x169148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169144u;
        // 0x169148: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16914Cu;
        goto label_16914c;
    }
    ctx->pc = 0x169144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169144u;
        // 0x169148: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16914Cu;
label_16914c:
    // 0x16914c: 0x0  nop
    ctx->pc = 0x16914cu;
    // NOP
    ctx->pc = 0x169150u;
}

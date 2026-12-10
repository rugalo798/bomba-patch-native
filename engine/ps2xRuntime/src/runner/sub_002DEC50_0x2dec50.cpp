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

// Function: sub_002DEC50
// Address: 0x2dec50 - 0x2deef0
void sub_002DEC50_0x2dec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DEC50_0x2dec50");
#endif

    switch (ctx->pc) {
        case 0x2dec88u: goto label_2dec88;
        case 0x2decf8u: goto label_2decf8;
        case 0x2ded1cu: goto label_2ded1c;
        case 0x2ded34u: goto label_2ded34;
        case 0x2ded40u: goto label_2ded40;
        case 0x2ded60u: goto label_2ded60;
        case 0x2ded78u: goto label_2ded78;
        case 0x2ded80u: goto label_2ded80;
        case 0x2deda0u: goto label_2deda0;
        case 0x2dedd0u: goto label_2dedd0;
        case 0x2dedd8u: goto label_2dedd8;
        case 0x2dedfcu: goto label_2dedfc;
        case 0x2dee04u: goto label_2dee04;
        case 0x2dee28u: goto label_2dee28;
        case 0x2dee30u: goto label_2dee30;
        case 0x2dee38u: goto label_2dee38;
        case 0x2dee58u: goto label_2dee58;
        case 0x2dee6cu: goto label_2dee6c;
        case 0x2dee80u: goto label_2dee80;
        case 0x2dee88u: goto label_2dee88;
        case 0x2dee90u: goto label_2dee90;
        case 0x2deea0u: goto label_2deea0;
        case 0x2deeacu: goto label_2deeac;
        case 0x2deebcu: goto label_2deebc;
        case 0x2deec4u: goto label_2deec4;
        default: break;
    }

    ctx->pc = 0x2dec50u;

    // 0x2dec50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2dec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2dec54: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2dec54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2dec58: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2dec58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2dec5c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2dec5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2dec60: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2dec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2dec64: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2dec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2dec68: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2dec68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dec6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2dec6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2dec70: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x2dec70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2dec74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dec74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2dec78: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2dec78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dec7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2dec7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2dec80: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DEC80u;
    {
        const bool branch_taken_0x2dec80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC80u;
        // 0x2dec84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dec80) {
            ctx->pc = 0x2DECA4u;
            goto label_2deca4;
        }
    }
    ctx->pc = 0x2DEC88u;
label_2dec88:
    // 0x2dec88: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2dec88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dec8c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2dec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2dec90: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dec90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2dec94: 0x0  nop
    ctx->pc = 0x2dec94u;
    // NOP
    // 0x2dec98: 0x0  nop
    ctx->pc = 0x2dec98u;
    // NOP
    // 0x2dec9c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DEC9Cu;
    {
        const bool branch_taken_0x2dec9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dec9c) {
            ctx->pc = 0x2DEC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dec88;
        }
    }
    ctx->pc = 0x2DECA4u;
label_2deca4:
    // 0x2deca4: 0x12a00087  beqz        $s5, . + 4 + (0x87 << 2)
    ctx->pc = 0x2DECA4u;
    {
        const bool branch_taken_0x2deca4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2deca4) {
            ctx->pc = 0x2DEEC4u;
            goto label_2deec4;
        }
    }
    ctx->pc = 0x2DECACu;
    // 0x2decac: 0x12800085  beqz        $s4, . + 4 + (0x85 << 2)
    ctx->pc = 0x2DECACu;
    {
        const bool branch_taken_0x2decac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2decac) {
            ctx->pc = 0x2DEEC4u;
            goto label_2deec4;
        }
    }
    ctx->pc = 0x2DECB4u;
    // 0x2decb4: 0x82a20008  lb          $v0, 0x8($s5)
    ctx->pc = 0x2decb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2decb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2decb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2decbc: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DECBCu;
    {
        const bool branch_taken_0x2decbc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECBCu;
        // 0x2decc0: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2decbc) {
            ctx->pc = 0x2DECD0u;
            goto label_2decd0;
        }
    }
    ctx->pc = 0x2DECC4u;
    // 0x2decc4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DECC4u;
    {
        const bool branch_taken_0x2decc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2decc4) {
            ctx->pc = 0x2DECD0u;
            goto label_2decd0;
        }
    }
    ctx->pc = 0x2DECCCu;
    // 0x2deccc: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2decccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2decd0:
    // 0x2decd0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2decd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2decd4: 0x8ea500b0  lw          $a1, 0xB0($s5)
    ctx->pc = 0x2decd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x2decd8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2decd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2decdc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2decdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dece0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2dece0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2dece4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dece4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2dece8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x2dece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2decec: 0x245300b4  addiu       $s3, $v0, 0xB4
    ctx->pc = 0x2dececu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    // 0x2decf0: 0xc0b74e0  jal         func_2DD380
    ctx->pc = 0x2DECF0u;
    SET_GPR_U32(ctx, 31, 0x2DECF8u);
    ctx->pc = 0x2DECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DECF0u;
    // 0x2decf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD380u, 0x2DECF0u, 0x2DECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DECF8u;
label_2decf8:
    // 0x2decf8: 0xc6800118  lwc1        $f0, 0x118($s4)
    ctx->pc = 0x2decf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2decfc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2decfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded00: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2ded00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded04: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2ded04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded08: 0xe6600498  swc1        $f0, 0x498($s3)
    ctx->pc = 0x2ded08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1176), bits); }
    // 0x2ded0c: 0xc680011c  lwc1        $f0, 0x11C($s4)
    ctx->pc = 0x2ded0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ded10: 0xe660049c  swc1        $f0, 0x49C($s3)
    ctx->pc = 0x2ded10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1180), bits); }
    // 0x2ded14: 0xc6800120  lwc1        $f0, 0x120($s4)
    ctx->pc = 0x2ded14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ded18: 0xe66004a0  swc1        $f0, 0x4A0($s3)
    ctx->pc = 0x2ded18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1184), bits); }
label_2ded1c:
    // 0x2ded1c: 0x82a80007  lb          $t0, 0x7($s5)
    ctx->pc = 0x2ded1cu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x2ded20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ded20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded24: 0x8ea600a8  lw          $a2, 0xA8($s5)
    ctx->pc = 0x2ded24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x2ded28: 0x8ea700b0  lw          $a3, 0xB0($s5)
    ctx->pc = 0x2ded28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x2ded2c: 0xc0b7000  jal         func_2DC000
    ctx->pc = 0x2DED2Cu;
    SET_GPR_U32(ctx, 31, 0x2DED34u);
    ctx->pc = 0x2DED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DED2Cu;
    // 0x2ded30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC000u, 0x2DED2Cu, 0x2DED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DED34u;
label_2ded34:
    // 0x2ded34: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2DED34u;
    {
        const bool branch_taken_0x2ded34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ded34) {
            ctx->pc = 0x2DEE04u;
            goto label_2dee04;
        }
    }
    ctx->pc = 0x2DED3Cu;
    // 0x2ded3c: 0x0  nop
    ctx->pc = 0x2ded3cu;
    // NOP
label_2ded40:
    // 0x2ded40: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ded40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2ded44: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2ded44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ded48: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x2ded48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2ded4c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2DED4Cu;
    {
        const bool branch_taken_0x2ded4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED4Cu;
        // 0x2ded50: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded4c) {
            ctx->pc = 0x2DED1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ded1c;
        }
    }
    ctx->pc = 0x2DED54u;
    // 0x2ded54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ded54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded58: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x2ded58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded5c: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2ded5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ded60:
    // 0x2ded60: 0x82a80007  lb          $t0, 0x7($s5)
    ctx->pc = 0x2ded60u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x2ded64: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x2ded64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x2ded68: 0x8ea600a8  lw          $a2, 0xA8($s5)
    ctx->pc = 0x2ded68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x2ded6c: 0x8ea700b0  lw          $a3, 0xB0($s5)
    ctx->pc = 0x2ded6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x2ded70: 0xc0b7000  jal         func_2DC000
    ctx->pc = 0x2DED70u;
    SET_GPR_U32(ctx, 31, 0x2DED78u);
    ctx->pc = 0x2DED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DED70u;
    // 0x2ded74: 0x26450020  addiu       $a1, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC000u, 0x2DED70u, 0x2DED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DED78u;
label_2ded78:
    // 0x2ded78: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2DED78u;
    {
        const bool branch_taken_0x2ded78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ded78) {
            ctx->pc = 0x2DEE18u;
            goto label_2dee18;
        }
    }
    ctx->pc = 0x2DED80u;
label_2ded80:
    // 0x2ded80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ded80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ded84: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x2ded84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ded88: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x2ded88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2ded8c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2DED8Cu;
    {
        const bool branch_taken_0x2ded8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED8Cu;
        // 0x2ded90: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded8c) {
            ctx->pc = 0x2DED60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ded60;
        }
    }
    ctx->pc = 0x2DED94u;
    // 0x2ded94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ded94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded98: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2ded98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ded9c: 0x26b600a8  addiu       $s6, $s5, 0xA8
    ctx->pc = 0x2ded9cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 168));
label_2deda0:
    // 0x2deda0: 0x268300a0  addiu       $v1, $s4, 0xA0
    ctx->pc = 0x2deda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 160));
    // 0x2deda4: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2DEDA4u;
    {
        const bool branch_taken_0x2deda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDA4u;
        // 0x2deda8: 0x82b20007  lb          $s2, 0x7($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deda4) {
            ctx->pc = 0x2DEE28u;
            goto label_2dee28;
        }
    }
    ctx->pc = 0x2DEDACu;
    // 0x2dedac: 0x8e8400a0  lw          $a0, 0xA0($s4)
    ctx->pc = 0x2dedacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 160)));
    // 0x2dedb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dedb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dedb4: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2DEDB4u;
    {
        const bool branch_taken_0x2dedb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dedb4) {
            ctx->pc = 0x2DEE30u;
            goto label_2dee30;
        }
    }
    ctx->pc = 0x2DEDBCu;
    // 0x2dedbc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dedbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dedc0: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2DEDC0u;
    {
        const bool branch_taken_0x2dedc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dedc0) {
            ctx->pc = 0x2DEE78u;
            goto label_2dee78;
        }
    }
    ctx->pc = 0x2DEDC8u;
    // 0x2dedc8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2dedc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dedcc: 0x0  nop
    ctx->pc = 0x2dedccu;
    // NOP
label_2dedd0:
    // 0x2dedd0: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x2DEDD0u;
    {
        const bool branch_taken_0x2dedd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dedd0) {
            ctx->pc = 0x2DEE90u;
            goto label_2dee90;
        }
    }
    ctx->pc = 0x2DEDD8u;
label_2dedd8:
    // 0x2dedd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dedd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2deddc: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x2deddcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dede0: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x2dede0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x2dede4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2DEDE4u;
    {
        const bool branch_taken_0x2dede4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDE4u;
        // 0x2dede8: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dede4) {
            ctx->pc = 0x2DEDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2deda0;
        }
    }
    ctx->pc = 0x2DEDECu;
    // 0x2dedec: 0x82630492  lb          $v1, 0x492($s3)
    ctx->pc = 0x2dedecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1170)));
    // 0x2dedf0: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x2DEDF0u;
    {
        const bool branch_taken_0x2dedf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dedf0) {
            ctx->pc = 0x2DEEA0u;
            goto label_2deea0;
        }
    }
    ctx->pc = 0x2DEDF8u;
    // 0x2dedf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dedf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dedfc:
    // 0x2dedfc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2DEDFCu;
    {
        const bool branch_taken_0x2dedfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDFCu;
        // 0x2dee00: 0xa2a30001  sb          $v1, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dedfc) {
            ctx->pc = 0x2DEEC4u;
            goto label_2deec4;
        }
    }
    ctx->pc = 0x2DEE04u;
label_2dee04:
    // 0x2dee04: 0x82620490  lb          $v0, 0x490($s3)
    ctx->pc = 0x2dee04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1168)));
    // 0x2dee08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dee08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dee0c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x2DEE0Cu;
    {
        const bool branch_taken_0x2dee0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE0Cu;
        // 0x2dee10: 0xa2620490  sb          $v0, 0x490($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1168), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee0c) {
            ctx->pc = 0x2DED40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ded40;
        }
    }
    ctx->pc = 0x2DEE14u;
    // 0x2dee14: 0x0  nop
    ctx->pc = 0x2dee14u;
    // NOP
label_2dee18:
    // 0x2dee18: 0x82630491  lb          $v1, 0x491($s3)
    ctx->pc = 0x2dee18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1169)));
    // 0x2dee1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dee20: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2DEE20u;
    {
        const bool branch_taken_0x2dee20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE20u;
        // 0x2dee24: 0xa2630491  sb          $v1, 0x491($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1169), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee20) {
            ctx->pc = 0x2DED80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ded80;
        }
    }
    ctx->pc = 0x2DEE28u;
label_2dee28:
    // 0x2dee28: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2DEE28u;
    {
        const bool branch_taken_0x2dee28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE28u;
        // 0x2dee2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee28) {
            ctx->pc = 0x2DEDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dedd0;
        }
    }
    ctx->pc = 0x2DEE30u;
label_2dee30:
    // 0x2dee30: 0x8e8900a4  lw          $t1, 0xA4($s4)
    ctx->pc = 0x2dee30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 164)));
    // 0x2dee34: 0x0  nop
    ctx->pc = 0x2dee34u;
    // NOP
label_2dee38:
    // 0x2dee38: 0x11200013  beqz        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2DEE38u;
    {
        const bool branch_taken_0x2dee38 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dee38) {
            ctx->pc = 0x2DEE88u;
            goto label_2dee88;
        }
    }
    ctx->pc = 0x2DEE40u;
    // 0x2dee40: 0x8ec70000  lw          $a3, 0x0($s6)
    ctx->pc = 0x2dee40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2dee44: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2dee44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2dee48: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2dee48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dee4c: 0x26240168  addiu       $a0, $s1, 0x168
    ctx->pc = 0x2dee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 360));
    // 0x2dee50: 0xc0b6fc4  jal         func_2DBF10
    ctx->pc = 0x2DEE50u;
    SET_GPR_U32(ctx, 31, 0x2DEE58u);
    ctx->pc = 0x2DEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE50u;
    // 0x2dee54: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF10u, 0x2DEE50u, 0x2DEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE58u;
label_2dee58:
    // 0x2dee58: 0x8ea700a4  lw          $a3, 0xA4($s5)
    ctx->pc = 0x2dee58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 164)));
    // 0x2dee5c: 0x2624018c  addiu       $a0, $s1, 0x18C
    ctx->pc = 0x2dee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
    // 0x2dee60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dee60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dee64: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2DEE64u;
    SET_GPR_U32(ctx, 31, 0x2DEE6Cu);
    ctx->pc = 0x2DEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE64u;
    // 0x2dee68: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2DEE64u, 0x2DEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE6Cu;
label_2dee6c:
    // 0x2dee6c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2DEE6Cu;
    {
        const bool branch_taken_0x2dee6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE6Cu;
        // 0x2dee70: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee6c) {
            ctx->pc = 0x2DEDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dedd0;
        }
    }
    ctx->pc = 0x2DEE74u;
    // 0x2dee74: 0x0  nop
    ctx->pc = 0x2dee74u;
    // NOP
label_2dee78:
    // 0x2dee78: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2DEE78u;
    SET_GPR_U32(ctx, 31, 0x2DEE80u);
    ctx->pc = 0x2DEE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE78u;
    // 0x2dee7c: 0x8e8400a8  lw          $a0, 0xA8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2DEE78u, 0x2DEE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE80u;
label_2dee80:
    // 0x2dee80: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2DEE80u;
    {
        const bool branch_taken_0x2dee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE80u;
        // 0x2dee84: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee80) {
            ctx->pc = 0x2DEE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dee38;
        }
    }
    ctx->pc = 0x2DEE88u;
label_2dee88:
    // 0x2dee88: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2DEE88u;
    {
        const bool branch_taken_0x2dee88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE88u;
        // 0x2dee8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee88) {
            ctx->pc = 0x2DEDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dedd0;
        }
    }
    ctx->pc = 0x2DEE90u;
label_2dee90:
    // 0x2dee90: 0x82630492  lb          $v1, 0x492($s3)
    ctx->pc = 0x2dee90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1170)));
    // 0x2dee94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dee94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dee98: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x2DEE98u;
    {
        const bool branch_taken_0x2dee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE98u;
        // 0x2dee9c: 0xa2630492  sb          $v1, 0x492($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1170), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee98) {
            ctx->pc = 0x2DEDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dedd8;
        }
    }
    ctx->pc = 0x2DEEA0u;
label_2deea0:
    // 0x2deea0: 0x8ea500a4  lw          $a1, 0xA4($s5)
    ctx->pc = 0x2deea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 164)));
    // 0x2deea4: 0xc0b2754  jal         func_2C9D50
    ctx->pc = 0x2DEEA4u;
    SET_GPR_U32(ctx, 31, 0x2DEEACu);
    ctx->pc = 0x2DEEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEEA4u;
    // 0x2deea8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9D50u, 0x2DEEA4u, 0x2DEEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEEACu;
label_2deeac:
    // 0x2deeac: 0xae620494  sw          $v0, 0x494($s3)
    ctx->pc = 0x2deeacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1172), GPR_U32(ctx, 2));
    // 0x2deeb0: 0x8e640494  lw          $a0, 0x494($s3)
    ctx->pc = 0x2deeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1172)));
    // 0x2deeb4: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2DEEB4u;
    SET_GPR_U32(ctx, 31, 0x2DEEBCu);
    ctx->pc = 0x2DEEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEEB4u;
    // 0x2deeb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2DEEB4u, 0x2DEEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEEBCu;
label_2deebc:
    // 0x2deebc: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x2DEEBCu;
    {
        const bool branch_taken_0x2deebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEBCu;
        // 0x2deec0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deebc) {
            ctx->pc = 0x2DEDFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dedfc;
        }
    }
    ctx->pc = 0x2DEEC4u;
label_2deec4:
    // 0x2deec4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2deec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2deec8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2deec8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2deecc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2deeccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2deed0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2deed0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2deed4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2deed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2deed8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2deed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2deedc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2deedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2deee0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2deee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2deee4: 0x3e00008  jr          $ra
    ctx->pc = 0x2DEEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DEEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEE4u;
        // 0x2deee8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DEEECu;
    // 0x2deeec: 0x0  nop
    ctx->pc = 0x2deeecu;
    // NOP
    ctx->pc = 0x2deef0u;
}

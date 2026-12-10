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

// Function: sub_001DDDF0
// Address: 0x1dddf0 - 0x1ddf80
void sub_001DDDF0_0x1dddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDDF0_0x1dddf0");
#endif

    switch (ctx->pc) {
        case 0x1dde18u: goto label_1dde18;
        case 0x1dde28u: goto label_1dde28;
        case 0x1dde48u: goto label_1dde48;
        case 0x1dde4cu: goto label_1dde4c;
        case 0x1dde88u: goto label_1dde88;
        case 0x1dde9cu: goto label_1dde9c;
        case 0x1ddea4u: goto label_1ddea4;
        case 0x1ddeb0u: goto label_1ddeb0;
        case 0x1ddec4u: goto label_1ddec4;
        case 0x1dded4u: goto label_1dded4;
        case 0x1ddf0cu: goto label_1ddf0c;
        case 0x1ddf1cu: goto label_1ddf1c;
        case 0x1ddf24u: goto label_1ddf24;
        case 0x1ddf40u: goto label_1ddf40;
        case 0x1ddf48u: goto label_1ddf48;
        case 0x1ddf58u: goto label_1ddf58;
        default: break;
    }

    ctx->pc = 0x1dddf0u;

    // 0x1dddf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dddf4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dddf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dddfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dddfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dde00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dde00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dde04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dde04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dde08: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1dde08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dde0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dde0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde10: 0xc07788c  jal         func_1DE230
    ctx->pc = 0x1DDE10u;
    SET_GPR_U32(ctx, 31, 0x1DDE18u);
    ctx->pc = 0x1DDE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE10u;
    // 0x1dde14: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE230u, 0x1DDE10u, 0x1DDE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE18u;
label_1dde18:
    // 0x1dde18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dde18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1dde1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dde20: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1DDE20u;
    SET_GPR_U32(ctx, 31, 0x1DDE28u);
    ctx->pc = 0x1DDE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE20u;
    // 0x1dde24: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1DDE20u, 0x1DDE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE28u;
label_1dde28:
    // 0x1dde28: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x1dde28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1dde2c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1dde2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1dde30: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x1dde30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1dde34: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1dde34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1dde38: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1dde38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dde3c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x1dde3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dde40: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DDE40u;
    {
        const bool branch_taken_0x1dde40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE40u;
        // 0x1dde44: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde40) {
            ctx->pc = 0x1DDE9Cu;
            goto label_1dde9c;
        }
    }
    ctx->pc = 0x1DDE48u;
label_1dde48:
    // 0x1dde48: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1dde48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1dde4c:
    // 0x1dde4c: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1DDE4Cu;
    {
        const bool branch_taken_0x1dde4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dde4c) {
            ctx->pc = 0x1DDF58u;
            goto label_1ddf58;
        }
    }
    ctx->pc = 0x1DDE54u;
    // 0x1dde54: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x1dde54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1dde58: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1DDE58u;
    {
        const bool branch_taken_0x1dde58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dde58) {
            ctx->pc = 0x1DDF58u;
            goto label_1ddf58;
        }
    }
    ctx->pc = 0x1DDE60u;
    // 0x1dde60: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dde60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dde64: 0x8c63abc0  lw          $v1, -0x5440($v1)
    ctx->pc = 0x1dde64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABC0u));
    // 0x1dde68: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1DDE68u;
    {
        const bool branch_taken_0x1dde68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dde68) {
            ctx->pc = 0x1DDF48u;
            goto label_1ddf48;
        }
    }
    ctx->pc = 0x1DDE70u;
    // 0x1dde70: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dde70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dde74: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dde74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dde78: 0x8c84abc4  lw          $a0, -0x543C($a0)
    ctx->pc = 0x1dde78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ABC4u));
    // 0x1dde7c: 0xac930004  sw          $s3, 0x4($a0)
    ctx->pc = 0x1dde7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 19));
    // 0x1dde80: 0x8c63abc4  lw          $v1, -0x543C($v1)
    ctx->pc = 0x1dde80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABC4u));
    // 0x1dde84: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1dde84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_1dde88:
    // 0x1dde88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dde88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dde8c: 0xac73abc4  sw          $s3, -0x543C($v1)
    ctx->pc = 0x1dde8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x50ABC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ABC4u, _value); } while (0);
    // 0x1dde90: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x1dde90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x1dde94: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1DDE94u;
    {
        const bool branch_taken_0x1dde94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE94u;
        // 0x1dde98: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde94) {
            ctx->pc = 0x1DDF5Cu;
            goto label_1ddf5c;
        }
    }
    ctx->pc = 0x1DDE9Cu;
label_1dde9c:
    // 0x1dde9c: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DDE9Cu;
    {
        const bool branch_taken_0x1dde9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE9Cu;
        // 0x1ddea0: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde9c) {
            ctx->pc = 0x1DDF0Cu;
            goto label_1ddf0c;
        }
    }
    ctx->pc = 0x1DDEA4u;
label_1ddea4:
    // 0x1ddea4: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x1ddea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1ddea8: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DDEA8u;
    {
        const bool branch_taken_0x1ddea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddea8) {
            ctx->pc = 0x1DDF24u;
            goto label_1ddf24;
        }
    }
    ctx->pc = 0x1DDEB0u;
label_1ddeb0:
    // 0x1ddeb0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1ddeb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ddeb4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1ddeb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ddeb8: 0x1020ffe3  beqz        $at, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1DDEB8u;
    {
        const bool branch_taken_0x1ddeb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEB8u;
        // 0x1ddebc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddeb8) {
            ctx->pc = 0x1DDE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dde48;
        }
    }
    ctx->pc = 0x1DDEC0u;
    // 0x1ddec0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ddec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ddec4:
    // 0x1ddec4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ddec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ddec8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ddec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ddecc: 0xc077314  jal         func_1DCC50
    ctx->pc = 0x1DDECCu;
    SET_GPR_U32(ctx, 31, 0x1DDED4u);
    ctx->pc = 0x1DDED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDECCu;
    // 0x1dded0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCC50u, 0x1DDECCu, 0x1DDED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDED4u;
label_1dded4:
    // 0x1dded4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DDED4u;
    {
        const bool branch_taken_0x1dded4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dded4) {
            ctx->pc = 0x1DDEF0u;
            goto label_1ddef0;
        }
    }
    ctx->pc = 0x1DDEDCu;
    // 0x1ddedc: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1ddedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ddee0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1ddee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ddee4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1ddee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ddee8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1ddee8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1ddeec: 0x0  nop
    ctx->pc = 0x1ddeecu;
    // NOP
label_1ddef0:
    // 0x1ddef0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1ddef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ddef4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ddef4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ddef8: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x1ddef8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ddefc: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DDEFCu;
    {
        const bool branch_taken_0x1ddefc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEFCu;
        // 0x1ddf00: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddefc) {
            ctx->pc = 0x1DDEC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddec4;
        }
    }
    ctx->pc = 0x1DDF04u;
    // 0x1ddf04: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1DDF04u;
    {
        const bool branch_taken_0x1ddf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF04u;
        // 0x1ddf08: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf04) {
            ctx->pc = 0x1DDE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dde4c;
        }
    }
    ctx->pc = 0x1DDF0Cu;
label_1ddf0c:
    // 0x1ddf0c: 0xa2650018  sb          $a1, 0x18($s3)
    ctx->pc = 0x1ddf0cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ddf10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf14: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1DDF14u;
    SET_GPR_U32(ctx, 31, 0x1DDF1Cu);
    ctx->pc = 0x1DDF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF14u;
    // 0x1ddf18: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1DDF14u, 0x1DDF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF1Cu;
label_1ddf1c:
    // 0x1ddf1c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1DDF1Cu;
    {
        const bool branch_taken_0x1ddf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF1Cu;
        // 0x1ddf20: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf1c) {
            ctx->pc = 0x1DDEA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddea4;
        }
    }
    ctx->pc = 0x1DDF24u;
label_1ddf24:
    // 0x1ddf24: 0x92620018  lbu         $v0, 0x18($s3)
    ctx->pc = 0x1ddf24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1ddf28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf2c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ddf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddf30: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1ddf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1ddf34: 0x228bc  dsll32      $a1, $v0, 2
    ctx->pc = 0x1ddf34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 2));
    // 0x1ddf38: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1DDF38u;
    SET_GPR_U32(ctx, 31, 0x1DDF40u);
    ctx->pc = 0x1DDF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF38u;
    // 0x1ddf3c: 0x528be  dsrl32      $a1, $a1, 2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1DDF38u, 0x1DDF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF40u;
label_1ddf40:
    // 0x1ddf40: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1DDF40u;
    {
        const bool branch_taken_0x1ddf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF40u;
        // 0x1ddf44: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf40) {
            ctx->pc = 0x1DDEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddeb0;
        }
    }
    ctx->pc = 0x1DDF48u;
label_1ddf48:
    // 0x1ddf48: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ddf48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ddf4c: 0xac73abc0  sw          $s3, -0x5440($v1)
    ctx->pc = 0x1ddf4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x50ABC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ABC0u, _value); } while (0);
    // 0x1ddf50: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1DDF50u;
    {
        const bool branch_taken_0x1ddf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF50u;
        // 0x1ddf54: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf50) {
            ctx->pc = 0x1DDE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dde88;
        }
    }
    ctx->pc = 0x1DDF58u;
label_1ddf58:
    // 0x1ddf58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ddf58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ddf5c:
    // 0x1ddf5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ddf5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ddf60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ddf60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddf64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ddf64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddf68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddf68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF6Cu;
        // 0x1ddf70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDF74u;
    // 0x1ddf74: 0x0  nop
    ctx->pc = 0x1ddf74u;
    // NOP
    // 0x1ddf78: 0x0  nop
    ctx->pc = 0x1ddf78u;
    // NOP
    // 0x1ddf7c: 0x0  nop
    ctx->pc = 0x1ddf7cu;
    // NOP
    ctx->pc = 0x1ddf80u;
}

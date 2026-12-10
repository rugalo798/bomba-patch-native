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

// Function: sub_0022A050
// Address: 0x22a050 - 0x22a650
void sub_0022A050_0x22a050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A050_0x22a050");
#endif

    switch (ctx->pc) {
        case 0x22a094u: goto label_22a094;
        case 0x22a09cu: goto label_22a09c;
        case 0x22a104u: goto label_22a104;
        case 0x22a10cu: goto label_22a10c;
        case 0x22a17cu: goto label_22a17c;
        case 0x22a180u: goto label_22a180;
        case 0x22a1a8u: goto label_22a1a8;
        case 0x22a1c0u: goto label_22a1c0;
        case 0x22a254u: goto label_22a254;
        case 0x22a29cu: goto label_22a29c;
        case 0x22a2b0u: goto label_22a2b0;
        case 0x22a2dcu: goto label_22a2dc;
        case 0x22a2e8u: goto label_22a2e8;
        case 0x22a304u: goto label_22a304;
        case 0x22a314u: goto label_22a314;
        case 0x22a32cu: goto label_22a32c;
        case 0x22a348u: goto label_22a348;
        case 0x22a35cu: goto label_22a35c;
        case 0x22a36cu: goto label_22a36c;
        case 0x22a37cu: goto label_22a37c;
        case 0x22a398u: goto label_22a398;
        case 0x22a3a0u: goto label_22a3a0;
        case 0x22a3acu: goto label_22a3ac;
        case 0x22a3c8u: goto label_22a3c8;
        case 0x22a3dcu: goto label_22a3dc;
        case 0x22a3ecu: goto label_22a3ec;
        case 0x22a3fcu: goto label_22a3fc;
        case 0x22a418u: goto label_22a418;
        case 0x22a420u: goto label_22a420;
        case 0x22a428u: goto label_22a428;
        case 0x22a444u: goto label_22a444;
        case 0x22a44cu: goto label_22a44c;
        case 0x22a468u: goto label_22a468;
        case 0x22a478u: goto label_22a478;
        case 0x22a494u: goto label_22a494;
        case 0x22a4a0u: goto label_22a4a0;
        case 0x22a4b0u: goto label_22a4b0;
        case 0x22a4c8u: goto label_22a4c8;
        case 0x22a4d0u: goto label_22a4d0;
        case 0x22a4e4u: goto label_22a4e4;
        case 0x22a528u: goto label_22a528;
        case 0x22a534u: goto label_22a534;
        case 0x22a544u: goto label_22a544;
        case 0x22a558u: goto label_22a558;
        case 0x22a560u: goto label_22a560;
        case 0x22a574u: goto label_22a574;
        case 0x22a584u: goto label_22a584;
        case 0x22a594u: goto label_22a594;
        case 0x22a5a0u: goto label_22a5a0;
        case 0x22a5a8u: goto label_22a5a8;
        case 0x22a5c4u: goto label_22a5c4;
        case 0x22a5ccu: goto label_22a5cc;
        case 0x22a5dcu: goto label_22a5dc;
        case 0x22a5e4u: goto label_22a5e4;
        case 0x22a5ecu: goto label_22a5ec;
        case 0x22a5f8u: goto label_22a5f8;
        case 0x22a600u: goto label_22a600;
        case 0x22a610u: goto label_22a610;
        case 0x22a61cu: goto label_22a61c;
        default: break;
    }

    ctx->pc = 0x22a050u;

    // 0x22a050: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x22a050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x22a054: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22a054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x22a058: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22a058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22a05c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22a05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22a060: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22a060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22a064: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x22a064u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a068: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22a068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22a06c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x22a06cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a070: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22a070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22a074: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22a074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22a078: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22a078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22a07c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22a07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22a080: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22a080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a084: 0xafa700ec  sw          $a3, 0xEC($sp)
    ctx->pc = 0x22a084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 7));
    // 0x22a088: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22a088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22a08c: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22A08Cu;
    SET_GPR_U32(ctx, 31, 0x22A094u);
    ctx->pc = 0x22A090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A08Cu;
    // 0x22a090: 0xa3a000d0  sb          $zero, 0xD0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22A08Cu, 0x22A094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A094u;
label_22a094:
    // 0x22a094: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A094u;
    SET_GPR_U32(ctx, 31, 0x22A09Cu);
    ctx->pc = 0x22A098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A094u;
    // 0x22a098: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A094u, 0x22A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A09Cu;
label_22a09c:
    // 0x22a09c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a0a0: 0x1043015e  beq         $v0, $v1, . + 4 + (0x15E << 2)
    ctx->pc = 0x22A0A0u;
    {
        const bool branch_taken_0x22a0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a0a0) {
            ctx->pc = 0x22A61Cu;
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A0A8u;
    // 0x22a0a8: 0x1220015c  beqz        $s1, . + 4 + (0x15C << 2)
    ctx->pc = 0x22A0A8u;
    {
        const bool branch_taken_0x22a0a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a0a8) {
            ctx->pc = 0x22A61Cu;
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A0B0u;
    // 0x22a0b0: 0x12c0015a  beqz        $s6, . + 4 + (0x15A << 2)
    ctx->pc = 0x22A0B0u;
    {
        const bool branch_taken_0x22a0b0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a0b0) {
            ctx->pc = 0x22A61Cu;
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A0B8u;
    // 0x22a0b8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x22a0b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22a0bc: 0x28a10014  slti        $at, $a1, 0x14
    ctx->pc = 0x22a0bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22a0c0: 0x10200156  beqz        $at, . + 4 + (0x156 << 2)
    ctx->pc = 0x22A0C0u;
    {
        const bool branch_taken_0x22a0c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a0c0) {
            ctx->pc = 0x22A61Cu;
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A0C8u;
    // 0x22a0c8: 0x92231363  lbu         $v1, 0x1363($s1)
    ctx->pc = 0x22a0c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4963)));
    // 0x22a0cc: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x22a0ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22a0d0: 0x10200152  beqz        $at, . + 4 + (0x152 << 2)
    ctx->pc = 0x22A0D0u;
    {
        const bool branch_taken_0x22a0d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a0d0) {
            ctx->pc = 0x22A61Cu;
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A0D8u;
    // 0x22a0d8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x22a0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22a0dc: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x22a0dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x22a0e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22a0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22a0e4: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x22a0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22a0e8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x22a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x22a0ec: 0x90634aba  lbu         $v1, 0x4ABA($v1)
    ctx->pc = 0x22a0ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19130)));
    // 0x22a0f0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x22a0f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x22a0f4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A0F4u;
    {
        const bool branch_taken_0x22a0f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a0f4) {
            ctx->pc = 0x22A104u;
            goto label_22a104;
        }
    }
    ctx->pc = 0x22A0FCu;
    // 0x22a0fc: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x22A0FCu;
    {
        const bool branch_taken_0x22a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0FCu;
        // 0x22a100: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a0fc) {
            ctx->pc = 0x22A620u;
            goto label_22a620;
        }
    }
    ctx->pc = 0x22A104u;
label_22a104:
    // 0x22a104: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22A104u;
    SET_GPR_U32(ctx, 31, 0x22A10Cu);
    ctx->pc = 0x22A108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A104u;
    // 0x22a108: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22A104u, 0x22A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A10Cu;
label_22a10c:
    // 0x22a10c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a110: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x22a110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x22a114: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x22a114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x22a118: 0x90434ab8  lbu         $v1, 0x4AB8($v0)
    ctx->pc = 0x22a118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19128)));
    // 0x22a11c: 0x28620014  slti        $v0, $v1, 0x14
    ctx->pc = 0x22a11cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22a120: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22A120u;
    {
        const bool branch_taken_0x22a120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A120u;
        // 0x22a124: 0x263e3cd6  addiu       $fp, $s1, 0x3CD6 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 15574));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a120) {
            ctx->pc = 0x22A12Cu;
            goto label_22a12c;
        }
    }
    ctx->pc = 0x22A128u;
    // 0x22a128: 0x64030014  daddiu      $v1, $zero, 0x14
    ctx->pc = 0x22a128u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)20);
label_22a12c:
    // 0x22a12c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22a12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22a130: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x22a130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22a134: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x22a134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x22a138: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x22A138u;
    {
        const bool branch_taken_0x22a138 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A138u;
        // 0x22a13c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a138) {
            ctx->pc = 0x22A270u;
            goto label_22a270;
        }
    }
    ctx->pc = 0x22A140u;
    // 0x22a140: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x22a140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22a144: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x22a144u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x22a148: 0x14200039  bnez        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x22A148u;
    {
        const bool branch_taken_0x22a148 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A148u;
        // 0x22a14c: 0x2442fff8  addiu       $v0, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a148) {
            ctx->pc = 0x22A230u;
            goto label_22a230;
        }
    }
    ctx->pc = 0x22A150u;
    // 0x22a150: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x22a150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x22a154: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22a154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a158: 0x142000c3  bnez        $at, . + 4 + (0xC3 << 2)
    ctx->pc = 0x22A158u;
    {
        const bool branch_taken_0x22a158 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A158u;
        // 0x22a15c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a158) {
            ctx->pc = 0x22A468u;
            goto label_22a468;
        }
    }
    ctx->pc = 0x22A160u;
    // 0x22a160: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x22a160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x22a164: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x22a164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x22a168: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x22a168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x22a16c: 0x102000be  beqz        $at, . + 4 + (0xBE << 2)
    ctx->pc = 0x22A16Cu;
    {
        const bool branch_taken_0x22a16c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a16c) {
            ctx->pc = 0x22A468u;
            goto label_22a468;
        }
    }
    ctx->pc = 0x22A174u;
    // 0x22a174: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x22A174u;
    {
        const bool branch_taken_0x22a174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A174u;
        // 0x22a178: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a174) {
            ctx->pc = 0x22A468u;
            goto label_22a468;
        }
    }
    ctx->pc = 0x22A17Cu;
label_22a17c:
    // 0x22a17c: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x22a17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_22a180:
    // 0x22a180: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x22a180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x22a184: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x22a184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x22a188: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A188u;
    {
        const bool branch_taken_0x22a188 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A188u;
        // 0x22a18c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a188) {
            ctx->pc = 0x22A19Cu;
            goto label_22a19c;
        }
    }
    ctx->pc = 0x22A190u;
    // 0x22a190: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22A190u;
    {
        const bool branch_taken_0x22a190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a190) {
            ctx->pc = 0x22A19Cu;
            goto label_22a19c;
        }
    }
    ctx->pc = 0x22A198u;
    // 0x22a198: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22a198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22a19c:
    // 0x22a19c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x22A19Cu;
    {
        const bool branch_taken_0x22a19c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a19c) {
            ctx->pc = 0x22A1A8u;
            goto label_22a1a8;
        }
    }
    ctx->pc = 0x22A1A4u;
    // 0x22a1a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x22a1a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22a1a8:
    // 0x22a1a8: 0x10e00021  beqz        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x22A1A8u;
    {
        const bool branch_taken_0x22a1a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a1a8) {
            ctx->pc = 0x22A230u;
            goto label_22a230;
        }
    }
    ctx->pc = 0x22A1B0u;
    // 0x22a1b0: 0x7ba400a0  lq          $a0, 0xA0($sp)
    ctx->pc = 0x22a1b0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22a1b4: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x22a1b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22a1b8: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x22a1b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1bc: 0x2c63821  addu        $a3, $s6, $a2
    ctx->pc = 0x22a1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
label_22a1c0:
    // 0x22a1c0: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x22a1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22a1c4: 0xa0e80000  sb          $t0, 0x0($a3)
    ctx->pc = 0x22a1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x22a1c8: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x22a1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22a1cc: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x22a1ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x22a1d0: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x22a1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x22a1d4: 0xa0e50001  sb          $a1, 0x1($a3)
    ctx->pc = 0x22a1d4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x22a1d8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x22a1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22a1dc: 0xa0e40002  sb          $a0, 0x2($a3)
    ctx->pc = 0x22a1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a1e0: 0x24640003  addiu       $a0, $v1, 0x3
    ctx->pc = 0x22a1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x22a1e4: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x22a1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22a1e8: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x22a1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x22a1ec: 0xa0e50003  sb          $a1, 0x3($a3)
    ctx->pc = 0x22a1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x22a1f0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x22a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22a1f4: 0xa0e40004  sb          $a0, 0x4($a3)
    ctx->pc = 0x22a1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a1f8: 0x24640005  addiu       $a0, $v1, 0x5
    ctx->pc = 0x22a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x22a1fc: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x22a1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22a200: 0x24640006  addiu       $a0, $v1, 0x6
    ctx->pc = 0x22a200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x22a204: 0xa0e50005  sb          $a1, 0x5($a3)
    ctx->pc = 0x22a204u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x22a208: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x22a208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22a20c: 0xa0e40006  sb          $a0, 0x6($a3)
    ctx->pc = 0x22a20cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a210: 0x24640007  addiu       $a0, $v1, 0x7
    ctx->pc = 0x22a210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x22a214: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x22a214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22a218: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x22a218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x22a21c: 0xa0e40007  sb          $a0, 0x7($a3)
    ctx->pc = 0x22a21cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a220: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x22a220u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22a224: 0x1480ffe6  bnez        $a0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x22A224u;
    {
        const bool branch_taken_0x22a224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A224u;
        // 0x22a228: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a224) {
            ctx->pc = 0x22A1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a1c0;
        }
    }
    ctx->pc = 0x22A22Cu;
    // 0x22a22c: 0x0  nop
    ctx->pc = 0x22a22cu;
    // NOP
label_22a230:
    // 0x22a230: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22a230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22a234: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x22a234u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22a238: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22A238u;
    {
        const bool branch_taken_0x22a238 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a238) {
            ctx->pc = 0x22A270u;
            goto label_22a270;
        }
    }
    ctx->pc = 0x22A240u;
    // 0x22a240: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x22a240u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22a244: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a248: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x22a248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22a24c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x22a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x22a250: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x22a250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_22a254:
    // 0x22a254: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22a254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22a258: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x22a258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22a25c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x22a25cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x22a260: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x22a260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x22a264: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x22a264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22a268: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22A268u;
    {
        const bool branch_taken_0x22a268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A268u;
        // 0x22a26c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a268) {
            ctx->pc = 0x22A254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a254;
        }
    }
    ctx->pc = 0x22A270u;
label_22a270:
    // 0x22a270: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x22a270u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22a274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a278: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x22a278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x22a27c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22a27cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a280: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22a280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22a284: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22a284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22a288: 0x2454ffff  addiu       $s4, $v0, -0x1
    ctx->pc = 0x22a288u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22a28c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a290: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x22a290u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x22a294: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22A294u;
    {
        const bool branch_taken_0x22a294 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22a294) {
            ctx->pc = 0x22A2C8u;
            goto label_22a2c8;
        }
    }
    ctx->pc = 0x22A29Cu;
label_22a29c:
    // 0x22a29c: 0x8fb500c0  lw          $s5, 0xC0($sp)
    ctx->pc = 0x22a29cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a2a0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x22a2a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a2a4: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x22a2a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x22a2a8: 0x14400073  bnez        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x22A2A8u;
    {
        const bool branch_taken_0x22a2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a2a8) {
            ctx->pc = 0x22A478u;
            goto label_22a478;
        }
    }
    ctx->pc = 0x22A2B0u;
label_22a2b0:
    // 0x22a2b0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a2b4: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x22a2b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x22a2b8: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x22a2b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x22a2bc: 0x1420fff7  bnez        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x22A2BCu;
    {
        const bool branch_taken_0x22a2bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a2bc) {
            ctx->pc = 0x22A29Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a29c;
        }
    }
    ctx->pc = 0x22A2C4u;
    // 0x22a2c4: 0x0  nop
    ctx->pc = 0x22a2c4u;
    // NOP
label_22a2c8:
    // 0x22a2c8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x22a2c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22a2cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a2d0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x22a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x22a2d4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A2D4u;
    SET_GPR_U32(ctx, 31, 0x22A2DCu);
    ctx->pc = 0x22A2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A2D4u;
    // 0x22a2d8: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A2D4u, 0x22A2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A2DCu;
label_22a2dc:
    // 0x22a2dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a2e0: 0x1443008d  bne         $v0, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x22A2E0u;
    {
        const bool branch_taken_0x22a2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a2e0) {
            ctx->pc = 0x22A518u;
            goto label_22a518;
        }
    }
    ctx->pc = 0x22A2E8u;
label_22a2e8:
    // 0x22a2e8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x22a2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22a2ec: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x22a2ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22a2f0: 0x142000ca  bnez        $at, . + 4 + (0xCA << 2)
    ctx->pc = 0x22A2F0u;
    {
        const bool branch_taken_0x22a2f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A2F0u;
        // 0x22a2f4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a2f0) {
            ctx->pc = 0x22A61Cu;
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A2F8u;
    // 0x22a2f8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x22a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22a2fc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x22a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x22a300: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x22a300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_22a304:
    // 0x22a304: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x22a304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x22a308: 0x9225ffff  lbu         $a1, -0x1($s1)
    ctx->pc = 0x22a308u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    // 0x22a30c: 0xc08a6dc  jal         func_229B70
    ctx->pc = 0x22A30Cu;
    SET_GPR_U32(ctx, 31, 0x22A314u);
    ctx->pc = 0x22A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A30Cu;
    // 0x22a310: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B70u, 0x22A30Cu, 0x22A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A314u;
label_22a314:
    // 0x22a314: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x22A314u;
    {
        const bool branch_taken_0x22a314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a314) {
            ctx->pc = 0x22A5E4u;
            goto label_22a5e4;
        }
    }
    ctx->pc = 0x22A31Cu;
    // 0x22a31c: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x22a31cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x22a320: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x22a320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a324: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x22A324u;
    {
        const bool branch_taken_0x22a324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a324) {
            ctx->pc = 0x22A534u;
            goto label_22a534;
        }
    }
    ctx->pc = 0x22A32Cu;
label_22a32c:
    // 0x22a32c: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x22a32cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x22a330: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22a330u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22a334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a338: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x22A338u;
    {
        const bool branch_taken_0x22a338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22a338) {
            ctx->pc = 0x22A3A0u;
            goto label_22a3a0;
        }
    }
    ctx->pc = 0x22A340u;
    // 0x22a340: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A340u;
    SET_GPR_U32(ctx, 31, 0x22A348u);
    ctx->pc = 0x22A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A340u;
    // 0x22a344: 0x9232ffff  lbu         $s2, -0x1($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A340u, 0x22A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A348u;
label_22a348:
    // 0x22a348: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a34c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A34Cu;
    {
        const bool branch_taken_0x22a34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a34c) {
            ctx->pc = 0x22A35Cu;
            goto label_22a35c;
        }
    }
    ctx->pc = 0x22A354u;
    // 0x22a354: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22A354u;
    {
        const bool branch_taken_0x22a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A354u;
        // 0x22a358: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a354) {
            ctx->pc = 0x22A370u;
            goto label_22a370;
        }
    }
    ctx->pc = 0x22A35Cu;
label_22a35c:
    // 0x22a35c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a360: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a364: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A364u;
    SET_GPR_U32(ctx, 31, 0x22A36Cu);
    ctx->pc = 0x22A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A364u;
    // 0x22a368: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A364u, 0x22A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A36Cu;
label_22a36c:
    // 0x22a36c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22a36cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22a370:
    // 0x22a370: 0x92320000  lbu         $s2, 0x0($s1)
    ctx->pc = 0x22a370u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x22a374: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A374u;
    SET_GPR_U32(ctx, 31, 0x22A37Cu);
    ctx->pc = 0x22A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A374u;
    // 0x22a378: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A374u, 0x22A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A37Cu;
label_22a37c:
    // 0x22a37c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a380: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x22A380u;
    {
        const bool branch_taken_0x22a380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a380) {
            ctx->pc = 0x22A44Cu;
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A388u;
    // 0x22a388: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a38c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a390: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A390u;
    SET_GPR_U32(ctx, 31, 0x22A398u);
    ctx->pc = 0x22A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A390u;
    // 0x22a394: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A390u, 0x22A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A398u;
label_22a398:
    // 0x22a398: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x22A398u;
    {
        const bool branch_taken_0x22a398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A398u;
        // 0x22a39c: 0xa0530000  sb          $s3, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a398) {
            ctx->pc = 0x22A44Cu;
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A3A0u;
label_22a3a0:
    // 0x22a3a0: 0x9225ffff  lbu         $a1, -0x1($s1)
    ctx->pc = 0x22a3a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    // 0x22a3a4: 0xc08b5b4  jal         func_22D6D0
    ctx->pc = 0x22A3A4u;
    SET_GPR_U32(ctx, 31, 0x22A3ACu);
    ctx->pc = 0x22A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A3A4u;
    // 0x22a3a8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D6D0u, 0x22A3A4u, 0x22A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A3ACu;
label_22a3ac:
    // 0x22a3ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a3b0: 0x10430069  beq         $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x22A3B0u;
    {
        const bool branch_taken_0x22a3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a3b0) {
            ctx->pc = 0x22A558u;
            goto label_22a558;
        }
    }
    ctx->pc = 0x22A3B8u;
    // 0x22a3b8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x22A3B8u;
    {
        const bool branch_taken_0x22a3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a3b8) {
            ctx->pc = 0x22A420u;
            goto label_22a420;
        }
    }
    ctx->pc = 0x22A3C0u;
    // 0x22a3c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A3C0u;
    SET_GPR_U32(ctx, 31, 0x22A3C8u);
    ctx->pc = 0x22A3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A3C0u;
    // 0x22a3c4: 0x9232ffff  lbu         $s2, -0x1($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A3C0u, 0x22A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A3C8u;
label_22a3c8:
    // 0x22a3c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a3cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A3CCu;
    {
        const bool branch_taken_0x22a3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a3cc) {
            ctx->pc = 0x22A3DCu;
            goto label_22a3dc;
        }
    }
    ctx->pc = 0x22A3D4u;
    // 0x22a3d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22A3D4u;
    {
        const bool branch_taken_0x22a3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3D4u;
        // 0x22a3d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a3d4) {
            ctx->pc = 0x22A3F0u;
            goto label_22a3f0;
        }
    }
    ctx->pc = 0x22A3DCu;
label_22a3dc:
    // 0x22a3dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a3e0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a3e4: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A3E4u;
    SET_GPR_U32(ctx, 31, 0x22A3ECu);
    ctx->pc = 0x22A3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A3E4u;
    // 0x22a3e8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A3E4u, 0x22A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A3ECu;
label_22a3ec:
    // 0x22a3ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22a3ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22a3f0:
    // 0x22a3f0: 0x92320000  lbu         $s2, 0x0($s1)
    ctx->pc = 0x22a3f0u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x22a3f4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A3F4u;
    SET_GPR_U32(ctx, 31, 0x22A3FCu);
    ctx->pc = 0x22A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A3F4u;
    // 0x22a3f8: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A3F4u, 0x22A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A3FCu;
label_22a3fc:
    // 0x22a3fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a400: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22A400u;
    {
        const bool branch_taken_0x22a400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a400) {
            ctx->pc = 0x22A44Cu;
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A408u;
    // 0x22a408: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a40c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a410: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A410u;
    SET_GPR_U32(ctx, 31, 0x22A418u);
    ctx->pc = 0x22A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A410u;
    // 0x22a414: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A410u, 0x22A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A418u;
label_22a418:
    // 0x22a418: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22A418u;
    {
        const bool branch_taken_0x22a418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A418u;
        // 0x22a41c: 0xa0530000  sb          $s3, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a418) {
            ctx->pc = 0x22A44Cu;
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A420u;
label_22a420:
    // 0x22a420: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A420u;
    SET_GPR_U32(ctx, 31, 0x22A428u);
    ctx->pc = 0x22A424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A420u;
    // 0x22a424: 0x92320000  lbu         $s2, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A420u, 0x22A428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A428u;
label_22a428:
    // 0x22a428: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a42c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A42Cu;
    {
        const bool branch_taken_0x22a42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a42c) {
            ctx->pc = 0x22A44Cu;
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A434u;
    // 0x22a434: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a438: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a43c: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A43Cu;
    SET_GPR_U32(ctx, 31, 0x22A444u);
    ctx->pc = 0x22A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A43Cu;
    // 0x22a440: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A43Cu, 0x22A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A444u;
label_22a444:
    // 0x22a444: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x22a444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22a448: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x22a448u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_22a44c:
    // 0x22a44c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x22a44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22a450: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22a450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22a454: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x22a454u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22a458: 0x1460ffaa  bnez        $v1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x22A458u;
    {
        const bool branch_taken_0x22a458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A458u;
        // 0x22a45c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a458) {
            ctx->pc = 0x22A304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a304;
        }
    }
    ctx->pc = 0x22A460u;
    // 0x22a460: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x22A460u;
    {
        const bool branch_taken_0x22a460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a460) {
            ctx->pc = 0x22A61Cu;
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A468u;
label_22a468:
    // 0x22a468: 0x10a0ff4f  beqz        $a1, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x22A468u;
    {
        const bool branch_taken_0x22a468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a468) {
            ctx->pc = 0x22A1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a1a8;
        }
    }
    ctx->pc = 0x22A470u;
    // 0x22a470: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x22A470u;
    {
        const bool branch_taken_0x22a470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A470u;
        // 0x22a474: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a470) {
            ctx->pc = 0x22A180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a180;
        }
    }
    ctx->pc = 0x22A478u;
label_22a478:
    // 0x22a478: 0x2d59021  addu        $s2, $s6, $s5
    ctx->pc = 0x22a478u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x22a47c: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x22a47cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x22a480: 0x92510001  lbu         $s1, 0x1($s2)
    ctx->pc = 0x22a480u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x22a484: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x22a484u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22a488: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22a488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a48c: 0xc08a6dc  jal         func_229B70
    ctx->pc = 0x22A48Cu;
    SET_GPR_U32(ctx, 31, 0x22A494u);
    ctx->pc = 0x22A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A48Cu;
    // 0x22a490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B70u, 0x22A48Cu, 0x22A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A494u;
label_22a494:
    // 0x22a494: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22a494u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a498: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x22A498u;
    {
        const bool branch_taken_0x22a498 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a498) {
            ctx->pc = 0x22A4C8u;
            goto label_22a4c8;
        }
    }
    ctx->pc = 0x22A4A0u;
label_22a4a0:
    // 0x22a4a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a4a4: 0x12620016  beq         $s3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x22A4A4u;
    {
        const bool branch_taken_0x22a4a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a4a4) {
            ctx->pc = 0x22A500u;
            goto label_22a500;
        }
    }
    ctx->pc = 0x22A4ACu;
    // 0x22a4ac: 0x0  nop
    ctx->pc = 0x22a4acu;
    // NOP
label_22a4b0:
    // 0x22a4b0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x22a4b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x22a4b4: 0x2b4102a  slt         $v0, $s5, $s4
    ctx->pc = 0x22a4b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x22a4b8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x22A4B8u;
    {
        const bool branch_taken_0x22a4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a4b8) {
            ctx->pc = 0x22A478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a478;
        }
    }
    ctx->pc = 0x22A4C0u;
    // 0x22a4c0: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x22A4C0u;
    {
        const bool branch_taken_0x22a4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a4c0) {
            ctx->pc = 0x22A2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a2b0;
        }
    }
    ctx->pc = 0x22A4C8u;
label_22a4c8:
    // 0x22a4c8: 0xc088328  jal         func_220CA0
    ctx->pc = 0x22A4C8u;
    SET_GPR_U32(ctx, 31, 0x22A4D0u);
    ctx->pc = 0x22A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4C8u;
    // 0x22a4cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220CA0u, 0x22A4C8u, 0x22A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4D0u;
label_22a4d0:
    // 0x22a4d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a4d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x22A4D4u;
    {
        const bool branch_taken_0x22a4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a4d4) {
            ctx->pc = 0x22A4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a4a0;
        }
    }
    ctx->pc = 0x22A4DCu;
    // 0x22a4dc: 0xc088328  jal         func_220CA0
    ctx->pc = 0x22A4DCu;
    SET_GPR_U32(ctx, 31, 0x22A4E4u);
    ctx->pc = 0x22A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4DCu;
    // 0x22a4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220CA0u, 0x22A4DCu, 0x22A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4E4u;
label_22a4e4:
    // 0x22a4e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22a4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22a4e8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x22a4e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22a4ec: 0x1020ffec  beqz        $at, . + 4 + (-0x14 << 2)
    ctx->pc = 0x22A4ECu;
    {
        const bool branch_taken_0x22a4ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a4ec) {
            ctx->pc = 0x22A4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a4a0;
        }
    }
    ctx->pc = 0x22A4F4u;
    // 0x22a4f4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x22A4F4u;
    {
        const bool branch_taken_0x22a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4F4u;
        // 0x22a4f8: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4f4) {
            ctx->pc = 0x22A4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a4a0;
        }
    }
    ctx->pc = 0x22A4FCu;
    // 0x22a4fc: 0x0  nop
    ctx->pc = 0x22a4fcu;
    // NOP
label_22a500:
    // 0x22a500: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x22a500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22a504: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x22a504u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x22a508: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x22a508u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a50c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x22A50Cu;
    {
        const bool branch_taken_0x22a50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A50Cu;
        // 0x22a510: 0xa2430001  sb          $v1, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a50c) {
            ctx->pc = 0x22A4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a4b0;
        }
    }
    ctx->pc = 0x22A514u;
    // 0x22a514: 0x0  nop
    ctx->pc = 0x22a514u;
    // NOP
label_22a518:
    // 0x22a518: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22a518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a51c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a520: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A520u;
    SET_GPR_U32(ctx, 31, 0x22A528u);
    ctx->pc = 0x22A524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A520u;
    // 0x22a524: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A520u, 0x22A528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A528u;
label_22a528:
    // 0x22a528: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a52c: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x22A52Cu;
    {
        const bool branch_taken_0x22a52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A52Cu;
        // 0x22a530: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a52c) {
            ctx->pc = 0x22A2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a2e8;
        }
    }
    ctx->pc = 0x22A534u;
label_22a534:
    // 0x22a534: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x22a534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x22a538: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x22a538u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x22a53c: 0xc08a6dc  jal         func_229B70
    ctx->pc = 0x22A53Cu;
    SET_GPR_U32(ctx, 31, 0x22A544u);
    ctx->pc = 0x22A540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A53Cu;
    // 0x22a540: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B70u, 0x22A53Cu, 0x22A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A544u;
label_22a544:
    // 0x22a544: 0x1440ff79  bnez        $v0, . + 4 + (-0x87 << 2)
    ctx->pc = 0x22A544u;
    {
        const bool branch_taken_0x22a544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a544) {
            ctx->pc = 0x22A32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a32c;
        }
    }
    ctx->pc = 0x22A54Cu;
    // 0x22a54c: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x22a54cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x22a550: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x22A550u;
    {
        const bool branch_taken_0x22a550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A550u;
        // 0x22a554: 0xa3a200d0  sb          $v0, 0xD0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a550) {
            ctx->pc = 0x22A32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a32c;
        }
    }
    ctx->pc = 0x22A558u;
label_22a558:
    // 0x22a558: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A558u;
    SET_GPR_U32(ctx, 31, 0x22A560u);
    ctx->pc = 0x22A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A558u;
    // 0x22a55c: 0x9232ffff  lbu         $s2, -0x1($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A558u, 0x22A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A560u;
label_22a560:
    // 0x22a560: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a564: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A564u;
    {
        const bool branch_taken_0x22a564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a564) {
            ctx->pc = 0x22A574u;
            goto label_22a574;
        }
    }
    ctx->pc = 0x22A56Cu;
    // 0x22a56c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22A56Cu;
    {
        const bool branch_taken_0x22a56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A56Cu;
        // 0x22a570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a56c) {
            ctx->pc = 0x22A588u;
            goto label_22a588;
        }
    }
    ctx->pc = 0x22A574u;
label_22a574:
    // 0x22a574: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a578: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a57c: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A57Cu;
    SET_GPR_U32(ctx, 31, 0x22A584u);
    ctx->pc = 0x22A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A57Cu;
    // 0x22a580: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A57Cu, 0x22A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A584u;
label_22a584:
    // 0x22a584: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22a584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22a588:
    // 0x22a588: 0x92320000  lbu         $s2, 0x0($s1)
    ctx->pc = 0x22a588u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x22a58c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A58Cu;
    SET_GPR_U32(ctx, 31, 0x22A594u);
    ctx->pc = 0x22A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A58Cu;
    // 0x22a590: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A58Cu, 0x22A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A594u;
label_22a594:
    // 0x22a594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a598: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22A598u;
    {
        const bool branch_taken_0x22a598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a598) {
            ctx->pc = 0x22A5CCu;
            goto label_22a5cc;
        }
    }
    ctx->pc = 0x22A5A0u;
label_22a5a0:
    // 0x22a5a0: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A5A0u;
    SET_GPR_U32(ctx, 31, 0x22A5A8u);
    ctx->pc = 0x22A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5A0u;
    // 0x22a5a4: 0x9232ffff  lbu         $s2, -0x1($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A5A0u, 0x22A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5A8u;
label_22a5a8:
    // 0x22a5a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a5ac: 0x1043ffa7  beq         $v0, $v1, . + 4 + (-0x59 << 2)
    ctx->pc = 0x22A5ACu;
    {
        const bool branch_taken_0x22a5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22a5ac) {
            ctx->pc = 0x22A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A5B4u;
    // 0x22a5b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a5b8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a5bc: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A5BCu;
    SET_GPR_U32(ctx, 31, 0x22A5C4u);
    ctx->pc = 0x22A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5BCu;
    // 0x22a5c0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A5BCu, 0x22A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5C4u;
label_22a5c4:
    // 0x22a5c4: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x22A5C4u;
    {
        const bool branch_taken_0x22a5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5C4u;
        // 0x22a5c8: 0xa0500000  sb          $s0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a5c4) {
            ctx->pc = 0x22A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A5CCu;
label_22a5cc:
    // 0x22a5cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a5d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a5d4: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A5D4u;
    SET_GPR_U32(ctx, 31, 0x22A5DCu);
    ctx->pc = 0x22A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5D4u;
    // 0x22a5d8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A5D4u, 0x22A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5DCu;
label_22a5dc:
    // 0x22a5dc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x22A5DCu;
    {
        const bool branch_taken_0x22a5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5DCu;
        // 0x22a5e0: 0xa0530000  sb          $s3, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a5dc) {
            ctx->pc = 0x22A5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a5a0;
        }
    }
    ctx->pc = 0x22A5E4u;
label_22a5e4:
    // 0x22a5e4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22A5E4u;
    SET_GPR_U32(ctx, 31, 0x22A5ECu);
    ctx->pc = 0x22A5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5E4u;
    // 0x22a5e8: 0x92320000  lbu         $s2, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22A5E4u, 0x22A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5ECu;
label_22a5ec:
    // 0x22a5ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a5f0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A5F0u;
    {
        const bool branch_taken_0x22a5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22a5f0) {
            ctx->pc = 0x22A600u;
            goto label_22a600;
        }
    }
    ctx->pc = 0x22A5F8u;
label_22a5f8:
    // 0x22a5f8: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x22A5F8u;
    {
        const bool branch_taken_0x22a5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5F8u;
        // 0x22a5fc: 0xa3a000d0  sb          $zero, 0xD0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a5f8) {
            ctx->pc = 0x22A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a44c;
        }
    }
    ctx->pc = 0x22A600u;
label_22a600:
    // 0x22a600: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22a600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a604: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22a604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a608: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22A608u;
    SET_GPR_U32(ctx, 31, 0x22A610u);
    ctx->pc = 0x22A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A608u;
    // 0x22a60c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22A608u, 0x22A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A610u;
label_22a610:
    // 0x22a610: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x22a610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22a614: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x22A614u;
    {
        const bool branch_taken_0x22a614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A614u;
        // 0x22a618: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a614) {
            ctx->pc = 0x22A5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a5f8;
        }
    }
    ctx->pc = 0x22A61Cu;
label_22a61c:
    // 0x22a61c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22a61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_22a620:
    // 0x22a620: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22a620u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22a624: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22a624u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22a628: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22a628u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22a62c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22a62cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22a630: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22a630u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22a634: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22a634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22a638: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22a638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a63c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22a63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22a640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a644: 0x3e00008  jr          $ra
    ctx->pc = 0x22A644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A644u;
        // 0x22a648: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A64Cu;
    // 0x22a64c: 0x0  nop
    ctx->pc = 0x22a64cu;
    // NOP
    ctx->pc = 0x22a650u;
}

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

// Function: sub_002839E0
// Address: 0x2839e0 - 0x283c30
void sub_002839E0_0x2839e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002839E0_0x2839e0");
#endif

    switch (ctx->pc) {
        case 0x283a38u: goto label_283a38;
        case 0x283a50u: goto label_283a50;
        case 0x283a60u: goto label_283a60;
        case 0x283a80u: goto label_283a80;
        case 0x283a88u: goto label_283a88;
        case 0x283a98u: goto label_283a98;
        case 0x283af0u: goto label_283af0;
        case 0x283b10u: goto label_283b10;
        case 0x283b54u: goto label_283b54;
        case 0x283b60u: goto label_283b60;
        case 0x283bacu: goto label_283bac;
        case 0x283bd0u: goto label_283bd0;
        case 0x283bdcu: goto label_283bdc;
        default: break;
    }

    ctx->pc = 0x2839e0u;

    // 0x2839e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2839e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2839e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2839e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2839e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2839e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2839ec: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2839ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2839f0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2839f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2839f4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2839f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2839f8: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2839f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2839fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2839fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x283a00: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x283a00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x283a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x283a08: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x283a08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x283a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x283a10: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x283a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x283a14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x283a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x283a18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x283a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x283a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x283a20: 0xafa600a8  sw          $a2, 0xA8($sp)
    ctx->pc = 0x283a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
    // 0x283a24: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x283a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x283a28: 0x48880a  movz        $s1, $v0, $t0
    ctx->pc = 0x283a28u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x283a2c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x283a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x283a30: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x283A30u;
    SET_GPR_U32(ctx, 31, 0x283A38u);
    ctx->pc = 0x283A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283A30u;
    // 0x283a34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x283A30u, 0x283A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283A38u;
label_283a38:
    // 0x283a38: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x283a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x283a3c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x283a3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x283a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a44: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x283a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283a48: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x283a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x283a4c: 0x245e0128  addiu       $fp, $v0, 0x128
    ctx->pc = 0x283a4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
label_283a50:
    // 0x283a50: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x283a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x283a54: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283a58: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x283A58u;
    {
        const bool branch_taken_0x283a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283a58) {
            ctx->pc = 0x283A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283A58u;
            // 0x283a5c: 0x8e5000a8  lw          $s0, 0xA8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283B54u;
            goto label_283b54;
        }
    }
    ctx->pc = 0x283A60u;
label_283a60:
    // 0x283a60: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x283a60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x283a64: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x283a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x283a68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x283A68u;
    {
        const bool branch_taken_0x283a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283A68u;
        // 0x283a6c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283a68) {
            ctx->pc = 0x283A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a50;
        }
    }
    ctx->pc = 0x283A70u;
    // 0x283a70: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x283a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x283a74: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x283a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x283a78: 0xc0a208c  jal         func_288230
    ctx->pc = 0x283A78u;
    SET_GPR_U32(ctx, 31, 0x283A80u);
    ctx->pc = 0x283A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283A78u;
    // 0x283a7c: 0x90440128  lbu         $a0, 0x128($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x283A78u, 0x283A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283A80u;
label_283a80:
    // 0x283a80: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x283a80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283a84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x283a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283a88:
    // 0x283a88: 0x2f11021  addu        $v0, $s7, $s1
    ctx->pc = 0x283a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x283a8c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283a90: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x283A90u;
    {
        const bool branch_taken_0x283a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x283a90) {
            ctx->pc = 0x283BD0u;
            goto label_283bd0;
        }
    }
    ctx->pc = 0x283A98u;
label_283a98:
    // 0x283a98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x283a98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x283a9c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x283a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x283aa0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x283AA0u;
    {
        const bool branch_taken_0x283aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283aa0) {
            ctx->pc = 0x283A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a88;
        }
    }
    ctx->pc = 0x283AA8u;
    // 0x283aa8: 0x93a300ac  lbu         $v1, 0xAC($sp)
    ctx->pc = 0x283aa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x283aac: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x283aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x283ab0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x283ab0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x283ab4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x283AB4u;
    {
        const bool branch_taken_0x283ab4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283ab4) {
            ctx->pc = 0x283AF0u;
            goto label_283af0;
        }
    }
    ctx->pc = 0x283ABCu;
    // 0x283abc: 0x27a200ad  addiu       $v0, $sp, 0xAD
    ctx->pc = 0x283abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x283ac0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283ac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283ac4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x283ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x283ac8: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x283ac8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x283acc: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x283ACCu;
    {
        const bool branch_taken_0x283acc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283acc) {
            ctx->pc = 0x283BF8u;
            goto label_283bf8;
        }
    }
    ctx->pc = 0x283AD4u;
    // 0x283ad4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x283ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x283ad8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x283ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x283adc: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x283ADCu;
    {
        const bool branch_taken_0x283adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283adc) {
            ctx->pc = 0x283AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283ADCu;
            // 0x283ae0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283AE8u;
            goto label_283ae8;
        }
    }
    ctx->pc = 0x283AE4u;
    // 0x283ae4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x283ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_283ae8:
    // 0x283ae8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x283AE8u;
    {
        const bool branch_taken_0x283ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283AE8u;
        // 0x283aec: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283ae8) {
            ctx->pc = 0x283C00u;
            goto label_283c00;
        }
    }
    ctx->pc = 0x283AF0u;
label_283af0:
    // 0x283af0: 0x54830007  bnel        $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x283AF0u;
    {
        const bool branch_taken_0x283af0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x283af0) {
            ctx->pc = 0x283AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283AF0u;
            // 0x283af4: 0x27a200ae  addiu       $v0, $sp, 0xAE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283B10u;
            goto label_283b10;
        }
    }
    ctx->pc = 0x283AF8u;
    // 0x283af8: 0x27a200ad  addiu       $v0, $sp, 0xAD
    ctx->pc = 0x283af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x283afc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x283afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x283b00: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x283b00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283b04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283b08: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x283B08u;
    {
        const bool branch_taken_0x283b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283B08u;
        // 0x283b0c: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283b08) {
            ctx->pc = 0x283BFCu;
            goto label_283bfc;
        }
    }
    ctx->pc = 0x283B10u;
label_283b10:
    // 0x283b10: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283b14: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x283b14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x283b18: 0x50200038  beql        $at, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x283B18u;
    {
        const bool branch_taken_0x283b18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283b18) {
            ctx->pc = 0x283B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283B18u;
            // 0x283b1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283BFCu;
            goto label_283bfc;
        }
    }
    ctx->pc = 0x283B20u;
    // 0x283b20: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x283b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x283b24: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x283b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x283b28: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x283b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x283b2c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x283b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x283b30: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x283b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x283b34: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x283B34u;
    {
        const bool branch_taken_0x283b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283b34) {
            ctx->pc = 0x283B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283B34u;
            // 0x283b38: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283BFCu;
            goto label_283bfc;
        }
    }
    ctx->pc = 0x283B3Cu;
    // 0x283b3c: 0x28610007  slti        $at, $v1, 0x7
    ctx->pc = 0x283b3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x283b40: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x283B40u;
    {
        const bool branch_taken_0x283b40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x283b40) {
            ctx->pc = 0x283B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283B40u;
            // 0x283b44: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x283B4Cu;
            goto label_283b4c;
        }
    }
    ctx->pc = 0x283B48u;
    // 0x283b48: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x283b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_283b4c:
    // 0x283b4c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x283B4Cu;
    {
        const bool branch_taken_0x283b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283b4c) {
            ctx->pc = 0x283BFCu;
            goto label_283bfc;
        }
    }
    ctx->pc = 0x283B54u;
label_283b54:
    // 0x283b54: 0x93c50000  lbu         $a1, 0x0($fp)
    ctx->pc = 0x283b54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x283b58: 0xc0ad150  jal         func_2B4540
    ctx->pc = 0x283B58u;
    SET_GPR_U32(ctx, 31, 0x283B60u);
    ctx->pc = 0x283B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283B58u;
    // 0x283b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4540u, 0x283B58u, 0x283B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283B60u;
label_283b60:
    // 0x283b60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x283b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283b64: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x283b64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x283b68: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x283B68u;
    {
        const bool branch_taken_0x283b68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283b68) {
            ctx->pc = 0x283B98u;
            goto label_283b98;
        }
    }
    ctx->pc = 0x283B70u;
    // 0x283b70: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x283b70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x283b74: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x283B74u;
    {
        const bool branch_taken_0x283b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283b74) {
            ctx->pc = 0x283A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a60;
        }
    }
    ctx->pc = 0x283B7Cu;
    // 0x283b7c: 0x27a200ad  addiu       $v0, $sp, 0xAD
    ctx->pc = 0x283b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x283b80: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283b84: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x283b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x283b88: 0x27a200ad  addiu       $v0, $sp, 0xAD
    ctx->pc = 0x283b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x283b8c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x283B8Cu;
    {
        const bool branch_taken_0x283b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283B8Cu;
        // 0x283b90: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283b8c) {
            ctx->pc = 0x283A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a60;
        }
    }
    ctx->pc = 0x283B94u;
    // 0x283b94: 0x0  nop
    ctx->pc = 0x283b94u;
    // NOP
label_283b98:
    // 0x283b98: 0x93a200ac  lbu         $v0, 0xAC($sp)
    ctx->pc = 0x283b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x283b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x283b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283ba0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x283ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x283ba4: 0xc0ad51c  jal         func_2B5470
    ctx->pc = 0x283BA4u;
    SET_GPR_U32(ctx, 31, 0x283BACu);
    ctx->pc = 0x283BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283BA4u;
    // 0x283ba8: 0xa3a200ac  sb          $v0, 0xAC($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5470u, 0x283BA4u, 0x283BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283BACu;
label_283bac:
    // 0x283bac: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x283bacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x283bb0: 0x1420ffab  bnez        $at, . + 4 + (-0x55 << 2)
    ctx->pc = 0x283BB0u;
    {
        const bool branch_taken_0x283bb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x283bb0) {
            ctx->pc = 0x283A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a60;
        }
    }
    ctx->pc = 0x283BB8u;
    // 0x283bb8: 0x27a200ae  addiu       $v0, $sp, 0xAE
    ctx->pc = 0x283bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x283bbc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x283bbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283bc0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x283bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x283bc4: 0x27a200ae  addiu       $v0, $sp, 0xAE
    ctx->pc = 0x283bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x283bc8: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x283BC8u;
    {
        const bool branch_taken_0x283bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283BC8u;
        // 0x283bcc: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283bc8) {
            ctx->pc = 0x283A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a60;
        }
    }
    ctx->pc = 0x283BD0u;
label_283bd0:
    // 0x283bd0: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x283bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x283bd4: 0xc0a208c  jal         func_288230
    ctx->pc = 0x283BD4u;
    SET_GPR_U32(ctx, 31, 0x283BDCu);
    ctx->pc = 0x283BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283BD4u;
    // 0x283bd8: 0x90440128  lbu         $a0, 0x128($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x283BD4u, 0x283BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283BDCu;
label_283bdc:
    // 0x283bdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x283bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283be0: 0x1602ffad  bne         $s0, $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x283BE0u;
    {
        const bool branch_taken_0x283be0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x283be0) {
            ctx->pc = 0x283A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a98;
        }
    }
    ctx->pc = 0x283BE8u;
    // 0x283be8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x283be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x283bec: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x283BECu;
    {
        const bool branch_taken_0x283bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283BECu;
        // 0x283bf0: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x283bec) {
            ctx->pc = 0x283A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283a98;
        }
    }
    ctx->pc = 0x283BF4u;
    // 0x283bf4: 0x0  nop
    ctx->pc = 0x283bf4u;
    // NOP
label_283bf8:
    // 0x283bf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x283bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283bfc:
    // 0x283bfc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x283bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_283c00:
    // 0x283c00: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x283c00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x283c04: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x283c04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x283c08: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x283c08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x283c0c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x283c0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x283c10: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x283c10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x283c14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x283c14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x283c18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x283c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x283c1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x283c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x283c20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x283c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x283c24: 0x3e00008  jr          $ra
    ctx->pc = 0x283C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283C24u;
        // 0x283c28: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283C2Cu;
    // 0x283c2c: 0x0  nop
    ctx->pc = 0x283c2cu;
    // NOP
    ctx->pc = 0x283c30u;
}

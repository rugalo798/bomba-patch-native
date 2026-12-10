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

// Function: sub_001D2970
// Address: 0x1d2970 - 0x1d2d60
void sub_001D2970_0x1d2970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2970_0x1d2970");
#endif

    switch (ctx->pc) {
        case 0x1d29a0u: goto label_1d29a0;
        case 0x1d29a4u: goto label_1d29a4;
        case 0x1d29acu: goto label_1d29ac;
        case 0x1d2a18u: goto label_1d2a18;
        case 0x1d2a28u: goto label_1d2a28;
        case 0x1d2a48u: goto label_1d2a48;
        case 0x1d2a6cu: goto label_1d2a6c;
        case 0x1d2a84u: goto label_1d2a84;
        case 0x1d2ac4u: goto label_1d2ac4;
        case 0x1d2ad8u: goto label_1d2ad8;
        case 0x1d2af8u: goto label_1d2af8;
        case 0x1d2b00u: goto label_1d2b00;
        case 0x1d2b40u: goto label_1d2b40;
        case 0x1d2b54u: goto label_1d2b54;
        case 0x1d2b74u: goto label_1d2b74;
        case 0x1d2bd8u: goto label_1d2bd8;
        case 0x1d2be4u: goto label_1d2be4;
        case 0x1d2c00u: goto label_1d2c00;
        case 0x1d2c30u: goto label_1d2c30;
        case 0x1d2c38u: goto label_1d2c38;
        case 0x1d2c54u: goto label_1d2c54;
        case 0x1d2c98u: goto label_1d2c98;
        case 0x1d2cc4u: goto label_1d2cc4;
        case 0x1d2cccu: goto label_1d2ccc;
        case 0x1d2ce8u: goto label_1d2ce8;
        case 0x1d2d30u: goto label_1d2d30;
        case 0x1d2d3cu: goto label_1d2d3c;
        default: break;
    }

    ctx->pc = 0x1d2970u;

    // 0x1d2970: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d2970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d2974: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2978: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d2978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d297c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d297cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d2980: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d2980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d2984: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d2984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d2988: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d298c: 0x8c53a658  lw          $s3, -0x59A8($v0)
    ctx->pc = 0x1d298cu;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x50A658u));
    // 0x1d2990: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2994: 0x8c45a640  lw          $a1, -0x59C0($v0)
    ctx->pc = 0x1d2994u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A640u));
    // 0x1d2998: 0xc076a60  jal         func_1DA980
    ctx->pc = 0x1D2998u;
    SET_GPR_U32(ctx, 31, 0x1D29A0u);
    ctx->pc = 0x1D299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2998u;
    // 0x1d299c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA980u, 0x1D2998u, 0x1D29A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29A0u;
label_1d29a0:
    // 0x1d29a0: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x1d29a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1d29a4:
    // 0x1d29a4: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1D29A4u;
    SET_GPR_U32(ctx, 31, 0x1D29ACu);
    ctx->pc = 0x1D29A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29A4u;
    // 0x1d29a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1D29A4u, 0x1D29ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29ACu;
label_1d29ac:
    // 0x1d29ac: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d29acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d29b0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d29b4: 0x9084a87c  lbu         $a0, -0x5784($a0)
    ctx->pc = 0x1d29b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d29b8: 0x8c63a870  lw          $v1, -0x5790($v1)
    ctx->pc = 0x1d29b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A870u));
    // 0x1d29bc: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D29BCu;
    {
        const bool branch_taken_0x1d29bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29BCu;
        // 0x1d29c0: 0x2649821  addu        $s3, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d29bc) {
            ctx->pc = 0x1D2A10u;
            goto label_1d2a10;
        }
    }
    ctx->pc = 0x1D29C4u;
    // 0x1d29c4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d29c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d29c8: 0x8c64a874  lw          $a0, -0x578C($v1)
    ctx->pc = 0x1d29c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A874u));
    // 0x1d29cc: 0x108000bf  beqz        $a0, . + 4 + (0xBF << 2)
    ctx->pc = 0x1D29CCu;
    {
        const bool branch_taken_0x1d29cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d29cc) {
            ctx->pc = 0x1D2CCCu;
            goto label_1d2ccc;
        }
    }
    ctx->pc = 0x1D29D4u;
    // 0x1d29d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d29d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d29d8: 0x108300bc  beq         $a0, $v1, . + 4 + (0xBC << 2)
    ctx->pc = 0x1D29D8u;
    {
        const bool branch_taken_0x1d29d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d29d8) {
            ctx->pc = 0x1D2CCCu;
            goto label_1d2ccc;
        }
    }
    ctx->pc = 0x1D29E0u;
    // 0x1d29e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d29e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d29e4: 0x1482ffef  bne         $a0, $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D29E4u;
    {
        const bool branch_taken_0x1d29e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d29e4) {
            ctx->pc = 0x1D29A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d29a4;
        }
    }
    ctx->pc = 0x1D29ECu;
    // 0x1d29ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d29ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d29f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d29f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d29f4: 0x8044a884  lb          $a0, -0x577C($v0)
    ctx->pc = 0x1d29f4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x50A884u));
    // 0x1d29f8: 0x9463a65c  lhu         $v1, -0x59A4($v1)
    ctx->pc = 0x1d29f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x50A65Cu));
    // 0x1d29fc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d29fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d2a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d2a04: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D2A04u;
    {
        const bool branch_taken_0x1d2a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A04u;
        // 0x1d2a08: 0xa443a65c  sh          $v1, -0x59A4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294944348), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a04) {
            ctx->pc = 0x1D29A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d29a4;
        }
    }
    ctx->pc = 0x1D2A0Cu;
    // 0x1d2a0c: 0x0  nop
    ctx->pc = 0x1d2a0cu;
    // NOP
label_1d2a10:
    // 0x1d2a10: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D2A10u;
    SET_GPR_U32(ctx, 31, 0x1D2A18u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D2A10u, 0x1D2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A18u;
label_1d2a18:
    // 0x1d2a18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d2a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2a20: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1D2A20u;
    SET_GPR_U32(ctx, 31, 0x1D2A28u);
    ctx->pc = 0x1D2A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A20u;
    // 0x1d2a24: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1D2A20u, 0x1D2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A28u;
label_1d2a28:
    // 0x1d2a28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d2a28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a30: 0x8c42a668  lw          $v0, -0x5998($v0)
    ctx->pc = 0x1d2a30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A668u));
    // 0x1d2a34: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1D2A34u;
    {
        const bool branch_taken_0x1d2a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2a34) {
            ctx->pc = 0x1D2BD8u;
            goto label_1d2bd8;
        }
    }
    ctx->pc = 0x1D2A3Cu;
    // 0x1d2a3c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a40: 0x8c42a66c  lw          $v0, -0x5994($v0)
    ctx->pc = 0x1d2a40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A66Cu));
    // 0x1d2a44: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x1d2a44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_1d2a48:
    // 0x1d2a48: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a4c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a50: 0x8c50a654  lw          $s0, -0x59AC($v0)
    ctx->pc = 0x1d2a50u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50A654u));
    // 0x1d2a54: 0xac71a66c  sw          $s1, -0x5994($v1)
    ctx->pc = 0x1d2a54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A66Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A66Cu, _value); } while (0);
    // 0x1d2a58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a60: 0x8c45a878  lw          $a1, -0x5788($v0)
    ctx->pc = 0x1d2a60u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A878u));
    // 0x1d2a64: 0xc074e5c  jal         func_1D3970
    ctx->pc = 0x1D2A64u;
    SET_GPR_U32(ctx, 31, 0x1D2A6Cu);
    ctx->pc = 0x1D2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A64u;
    // 0x1d2a68: 0x8c64a640  lw          $a0, -0x59C0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3970u, 0x1D2A64u, 0x1D2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A6Cu;
label_1d2a6c:
    // 0x1d2a6c: 0x1202005d  beq         $s0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1D2A6Cu;
    {
        const bool branch_taken_0x1d2a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2a6c) {
            ctx->pc = 0x1D2BE4u;
            goto label_1d2be4;
        }
    }
    ctx->pc = 0x1D2A74u;
    // 0x1d2a74: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1d2a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d2a78: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2a7c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1D2A7Cu;
    {
        const bool branch_taken_0x1d2a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A7Cu;
        // 0x1d2a80: 0xac43a878  sw          $v1, -0x5788($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944888), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a7c) {
            ctx->pc = 0x1D2BE4u;
            goto label_1d2be4;
        }
    }
    ctx->pc = 0x1D2A84u;
label_1d2a84:
    // 0x1d2a84: 0x2ca20041  sltiu       $v0, $a1, 0x41
    ctx->pc = 0x1d2a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1d2a88: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1d2a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d2a8c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2A8Cu;
    {
        const bool branch_taken_0x1d2a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2a8c) {
            ctx->pc = 0x1D2A98u;
            goto label_1d2a98;
        }
    }
    ctx->pc = 0x1D2A94u;
    // 0x1d2a94: 0x2ca3005b  sltiu       $v1, $a1, 0x5B
    ctx->pc = 0x1d2a94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
label_1d2a98:
    // 0x1d2a98: 0x2ca20061  sltiu       $v0, $a1, 0x61
    ctx->pc = 0x1d2a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1d2a9c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d2a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d2aa0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2AA0u;
    {
        const bool branch_taken_0x1d2aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2aa0) {
            ctx->pc = 0x1D2AACu;
            goto label_1d2aac;
        }
    }
    ctx->pc = 0x1D2AA8u;
    // 0x1d2aa8: 0x2ca2007b  sltiu       $v0, $a1, 0x7B
    ctx->pc = 0x1d2aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_1d2aac:
    // 0x1d2aac: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1d2aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2ab0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2AB0u;
    {
        const bool branch_taken_0x1d2ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ab0) {
            ctx->pc = 0x1D2AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2AB0u;
            // 0x1d2ab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2AE8u;
            goto label_1d2ae8;
        }
    }
    ctx->pc = 0x1D2AB8u;
    // 0x1d2ab8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1d2ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1d2abc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d2abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d2ac0: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x1d2ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
label_1d2ac4:
    // 0x1d2ac4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d2ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2ac8: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2AC8u;
    {
        const bool branch_taken_0x1d2ac8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2ac8) {
            ctx->pc = 0x1D2ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2AC8u;
            // 0x1d2acc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2AD8u;
            goto label_1d2ad8;
        }
    }
    ctx->pc = 0x1D2AD0u;
    // 0x1d2ad0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2AD0u;
    {
        const bool branch_taken_0x1d2ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2AD0u;
        // 0x1d2ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ad0) {
            ctx->pc = 0x1D2AE8u;
            goto label_1d2ae8;
        }
    }
    ctx->pc = 0x1D2AD8u;
label_1d2ad8:
    // 0x1d2ad8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d2ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2adc: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D2ADCu;
    {
        const bool branch_taken_0x1d2adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d2adc) {
            ctx->pc = 0x1D2AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ac4;
        }
    }
    ctx->pc = 0x1D2AE4u;
    // 0x1d2ae4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d2ae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2ae8:
    // 0x1d2ae8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D2AE8u;
    {
        const bool branch_taken_0x1d2ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ae8) {
            ctx->pc = 0x1D2B74u;
            goto label_1d2b74;
        }
    }
    ctx->pc = 0x1D2AF0u;
    // 0x1d2af0: 0xc076a24  jal         func_1DA890
    ctx->pc = 0x1D2AF0u;
    SET_GPR_U32(ctx, 31, 0x1D2AF8u);
    ctx->pc = 0x1D2AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2AF0u;
    // 0x1d2af4: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA890u, 0x1D2AF0u, 0x1D2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2AF8u;
label_1d2af8:
    // 0x1d2af8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1D2AF8u;
    {
        const bool branch_taken_0x1d2af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2af8) {
            ctx->pc = 0x1D2B74u;
            goto label_1d2b74;
        }
    }
    ctx->pc = 0x1D2B00u;
label_1d2b00:
    // 0x1d2b00: 0x2ca20041  sltiu       $v0, $a1, 0x41
    ctx->pc = 0x1d2b00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1d2b04: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1d2b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d2b08: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2B08u;
    {
        const bool branch_taken_0x1d2b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b08) {
            ctx->pc = 0x1D2B14u;
            goto label_1d2b14;
        }
    }
    ctx->pc = 0x1D2B10u;
    // 0x1d2b10: 0x2ca3005b  sltiu       $v1, $a1, 0x5B
    ctx->pc = 0x1d2b10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
label_1d2b14:
    // 0x1d2b14: 0x2ca20061  sltiu       $v0, $a1, 0x61
    ctx->pc = 0x1d2b14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1d2b18: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d2b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d2b1c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2B1Cu;
    {
        const bool branch_taken_0x1d2b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b1c) {
            ctx->pc = 0x1D2B28u;
            goto label_1d2b28;
        }
    }
    ctx->pc = 0x1D2B24u;
    // 0x1d2b24: 0x2ca2007b  sltiu       $v0, $a1, 0x7B
    ctx->pc = 0x1d2b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_1d2b28:
    // 0x1d2b28: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1d2b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2b2c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2B2Cu;
    {
        const bool branch_taken_0x1d2b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b2c) {
            ctx->pc = 0x1D2B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2B2Cu;
            // 0x1d2b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2B64u;
            goto label_1d2b64;
        }
    }
    ctx->pc = 0x1D2B34u;
    // 0x1d2b34: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1d2b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1d2b38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d2b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d2b3c: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x1d2b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
label_1d2b40:
    // 0x1d2b40: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d2b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2b44: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2B44u;
    {
        const bool branch_taken_0x1d2b44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2b44) {
            ctx->pc = 0x1D2B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2B44u;
            // 0x1d2b48: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2B54u;
            goto label_1d2b54;
        }
    }
    ctx->pc = 0x1D2B4Cu;
    // 0x1d2b4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2B4Cu;
    {
        const bool branch_taken_0x1d2b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B4Cu;
        // 0x1d2b50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b4c) {
            ctx->pc = 0x1D2B64u;
            goto label_1d2b64;
        }
    }
    ctx->pc = 0x1D2B54u;
label_1d2b54:
    // 0x1d2b54: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d2b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2b58: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D2B58u;
    {
        const bool branch_taken_0x1d2b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d2b58) {
            ctx->pc = 0x1D2B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2b40;
        }
    }
    ctx->pc = 0x1D2B60u;
    // 0x1d2b60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d2b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2b64:
    // 0x1d2b64: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D2B64u;
    {
        const bool branch_taken_0x1d2b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b64) {
            ctx->pc = 0x1D2B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2B64u;
            // 0x1d2b68: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2C30u;
            goto label_1d2c30;
        }
    }
    ctx->pc = 0x1D2B6Cu;
    // 0x1d2b6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2b70: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1d2b70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_1d2b74:
    // 0x1d2b74: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2b78: 0x83849c5c  lb          $a0, -0x63A4($gp)
    ctx->pc = 0x1d2b78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941788)));
    // 0x1d2b7c: 0x9443a65c  lhu         $v1, -0x59A4($v0)
    ctx->pc = 0x1d2b7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x50A65Cu));
    // 0x1d2b80: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x1d2b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d2b84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d2b84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d2b88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d2b8c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2B8Cu;
    {
        const bool branch_taken_0x1d2b8c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1d2b8c) {
            ctx->pc = 0x1D2BA0u;
            goto label_1d2ba0;
        }
    }
    ctx->pc = 0x1D2B94u;
    // 0x1d2b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d2b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d2b98: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2b9c: 0xa443a65c  sh          $v1, -0x59A4($v0)
    ctx->pc = 0x1d2b9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A65Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50A65Cu, _value); } while (0);
label_1d2ba0:
    // 0x1d2ba0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2ba4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d2ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d2ba8: 0x9445a65c  lhu         $a1, -0x59A4($v0)
    ctx->pc = 0x1d2ba8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x50A65Cu));
    // 0x1d2bac: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2bb0: 0xa6250008  sh          $a1, 0x8($s1)
    ctx->pc = 0x1d2bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x1d2bb4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2bb8: 0x9484a65e  lhu         $a0, -0x59A2($a0)
    ctx->pc = 0x1d2bb8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x50A65Eu));
    // 0x1d2bbc: 0xa624000a  sh          $a0, 0xA($s1)
    ctx->pc = 0x1d2bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d2bc0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1d2bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d2bc4: 0x9463a65c  lhu         $v1, -0x59A4($v1)
    ctx->pc = 0x1d2bc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x50A65Cu));
    // 0x1d2bc8: 0x90840006  lbu         $a0, 0x6($a0)
    ctx->pc = 0x1d2bc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1d2bcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d2bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d2bd0: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x1D2BD0u;
    {
        const bool branch_taken_0x1d2bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BD0u;
        // 0x1d2bd4: 0xa443a65c  sh          $v1, -0x59A4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294944348), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2bd0) {
            ctx->pc = 0x1D29A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d29a4;
        }
    }
    ctx->pc = 0x1D2BD8u;
label_1d2bd8:
    // 0x1d2bd8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2bdc: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x1D2BDCu;
    {
        const bool branch_taken_0x1d2bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BDCu;
        // 0x1d2be0: 0xac51a668  sw          $s1, -0x5998($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944360), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2bdc) {
            ctx->pc = 0x1D2A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2a48;
        }
    }
    ctx->pc = 0x1D2BE4u;
label_1d2be4:
    // 0x1d2be4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2be8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2bec: 0x8c63a878  lw          $v1, -0x5788($v1)
    ctx->pc = 0x1d2becu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A878u));
    // 0x1d2bf0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1d2bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1d2bf4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d2bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d2bf8: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1D2BF8u;
    SET_GPR_U32(ctx, 31, 0x1D2C00u);
    ctx->pc = 0x1D2BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BF8u;
    // 0x1d2bfc: 0x8c44a654  lw          $a0, -0x59AC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1D2BF8u, 0x1D2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C00u;
label_1d2c00:
    // 0x1d2c00: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1d2c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1d2c04: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x1d2c04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d2c08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d2c0c: 0x5062ffbc  beql        $v1, $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1D2C0Cu;
    {
        const bool branch_taken_0x1d2c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2c0c) {
            ctx->pc = 0x1D2C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2C0Cu;
            // 0x1d2c10: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2b00;
        }
    }
    ctx->pc = 0x1D2C14u;
    // 0x1d2c14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2c18: 0x5062ff9a  beql        $v1, $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x1D2C18u;
    {
        const bool branch_taken_0x1d2c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2c18) {
            ctx->pc = 0x1D2C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2C18u;
            // 0x1d2c1c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2a84;
        }
    }
    ctx->pc = 0x1D2C20u;
    // 0x1d2c20: 0x1060ffd4  beqz        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1D2C20u;
    {
        const bool branch_taken_0x1d2c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2c20) {
            ctx->pc = 0x1D2B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2b74;
        }
    }
    ctx->pc = 0x1D2C28u;
    // 0x1d2c28: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1D2C28u;
    {
        const bool branch_taken_0x1d2c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2c28) {
            ctx->pc = 0x1D2B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2b74;
        }
    }
    ctx->pc = 0x1D2C30u;
label_1d2c30:
    // 0x1d2c30: 0xc076a10  jal         func_1DA840
    ctx->pc = 0x1D2C30u;
    SET_GPR_U32(ctx, 31, 0x1D2C38u);
    ctx->pc = 0x1DA840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA840u, 0x1D2C30u, 0x1D2C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C38u;
label_1d2c38:
    // 0x1d2c38: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2c3c: 0x9442a65c  lhu         $v0, -0x59A4($v0)
    ctx->pc = 0x1d2c3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x50A65Cu));
    // 0x1d2c40: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2C40u;
    {
        const bool branch_taken_0x1d2c40 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d2c40) {
            ctx->pc = 0x1D2C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2C40u;
            // 0x1d2c44: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2C54u;
            goto label_1d2c54;
        }
    }
    ctx->pc = 0x1D2C48u;
    // 0x1d2c48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d2c48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2c4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2C4Cu;
    {
        const bool branch_taken_0x1d2c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C4Cu;
        // 0x1d2c50: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c4c) {
            ctx->pc = 0x1D2C6Cu;
            goto label_1d2c6c;
        }
    }
    ctx->pc = 0x1D2C54u;
label_1d2c54:
    // 0x1d2c54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d2c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d2c58: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d2c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2c5c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d2c5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2c60: 0x0  nop
    ctx->pc = 0x1d2c60u;
    // NOP
    // 0x1d2c64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d2c64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d2c68: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d2c68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d2c6c:
    // 0x1d2c6c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d2c6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d2c70: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1d2c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1d2c74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2c74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2c78: 0x0  nop
    ctx->pc = 0x1d2c78u;
    // NOP
    // 0x1d2c7c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d2c7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d2c80: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2C80u;
    {
        const bool branch_taken_0x1d2c80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d2c80) {
            ctx->pc = 0x1D2C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2C80u;
            // 0x1d2c84: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2C98u;
            goto label_1d2c98;
        }
    }
    ctx->pc = 0x1D2C88u;
    // 0x1d2c88: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d2c88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d2c8c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1d2c8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1d2c90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2C90u;
    {
        const bool branch_taken_0x1d2c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C90u;
        // 0x1d2c94: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c90) {
            ctx->pc = 0x1D2CB0u;
            goto label_1d2cb0;
        }
    }
    ctx->pc = 0x1D2C98u;
label_1d2c98:
    // 0x1d2c98: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1d2c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1d2c9c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d2c9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d2ca0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1d2ca0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1d2ca4: 0x0  nop
    ctx->pc = 0x1d2ca4u;
    // NOP
    // 0x1d2ca8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d2ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d2cac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d2cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1d2cb0:
    // 0x1d2cb0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2cb4: 0xa443a65c  sh          $v1, -0x59A4($v0)
    ctx->pc = 0x1d2cb4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A65Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50A65Cu, _value); } while (0);
    // 0x1d2cb8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d2cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d2cbc: 0xc076a24  jal         func_1DA890
    ctx->pc = 0x1D2CBCu;
    SET_GPR_U32(ctx, 31, 0x1D2CC4u);
    ctx->pc = 0x1D2CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CBCu;
    // 0x1d2cc0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA890u, 0x1D2CBCu, 0x1D2CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CC4u;
label_1d2cc4:
    // 0x1d2cc4: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1D2CC4u;
    {
        const bool branch_taken_0x1d2cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2cc4) {
            ctx->pc = 0x1D2B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2b74;
        }
    }
    ctx->pc = 0x1D2CCCu;
label_1d2ccc:
    // 0x1d2ccc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d2cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d2cd0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2cd4: 0x9484a65c  lhu         $a0, -0x59A4($a0)
    ctx->pc = 0x1d2cd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x50A65Cu));
    // 0x1d2cd8: 0x9463a660  lhu         $v1, -0x59A0($v1)
    ctx->pc = 0x1d2cd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x50A660u));
    // 0x1d2cdc: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1d2cdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d2ce0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D2CE0u;
    {
        const bool branch_taken_0x1d2ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ce0) {
            ctx->pc = 0x1D2D30u;
            goto label_1d2d30;
        }
    }
    ctx->pc = 0x1D2CE8u;
label_1d2ce8:
    // 0x1d2ce8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d2ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d2cec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2cf0: 0x8c88a654  lw          $t0, -0x59AC($a0)
    ctx->pc = 0x1d2cf0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x50A654u));
    // 0x1d2cf4: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d2cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d2cf8: 0xa460a65c  sh          $zero, -0x59A4($v1)
    ctx->pc = 0x1d2cf8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A65Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50A65Cu, _value); } while (0);
    // 0x1d2cfc: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d2cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d2d00: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2d04: 0x9467a65e  lhu         $a3, -0x59A2($v1)
    ctx->pc = 0x1d2d04u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x50A65Eu));
    // 0x1d2d08: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x1d2d08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d2d0c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d2d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d2d10: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2d14: 0x91080003  lbu         $t0, 0x3($t0)
    ctx->pc = 0x1d2d14u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x1d2d18: 0xac73a658  sw          $s3, -0x59A8($v1)
    ctx->pc = 0x1d2d18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x50A658u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A658u, _value); } while (0);
    // 0x1d2d1c: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x1d2d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1d2d20: 0xa4c3a65e  sh          $v1, -0x59A2($a2)
    ctx->pc = 0x1d2d20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x50A65Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50A65Eu, _value); } while (0);
    // 0x1d2d24: 0x94a3a65e  lhu         $v1, -0x59A2($a1)
    ctx->pc = 0x1d2d24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x50A65Eu));
    // 0x1d2d28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2D28u;
    {
        const bool branch_taken_0x1d2d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D28u;
        // 0x1d2d2c: 0xa483a662  sh          $v1, -0x599E($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4294944354), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d28) {
            ctx->pc = 0x1D2D3Cu;
            goto label_1d2d3c;
        }
    }
    ctx->pc = 0x1D2D30u;
label_1d2d30:
    // 0x1d2d30: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2d34: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D2D34u;
    {
        const bool branch_taken_0x1d2d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D34u;
        // 0x1d2d38: 0xa464a660  sh          $a0, -0x59A0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294944352), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d34) {
            ctx->pc = 0x1D2CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ce8;
        }
    }
    ctx->pc = 0x1D2D3Cu;
label_1d2d3c:
    // 0x1d2d3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d2d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2d40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d2d40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2d44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d2d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d2d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2d50: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D50u;
        // 0x1d2d54: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2D58u;
    // 0x1d2d58: 0x0  nop
    ctx->pc = 0x1d2d58u;
    // NOP
    // 0x1d2d5c: 0x0  nop
    ctx->pc = 0x1d2d5cu;
    // NOP
    ctx->pc = 0x1d2d60u;
}

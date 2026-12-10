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

// Function: sub_002C5BE0
// Address: 0x2c5be0 - 0x2c6ea0
void sub_002C5BE0_0x2c5be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5BE0_0x2c5be0");
#endif

    switch (ctx->pc) {
        case 0x2c5c04u: goto label_2c5c04;
        case 0x2c5c34u: goto label_2c5c34;
        case 0x2c5c3cu: goto label_2c5c3c;
        case 0x2c5c4cu: goto label_2c5c4c;
        case 0x2c5c6cu: goto label_2c5c6c;
        case 0x2c5c94u: goto label_2c5c94;
        case 0x2c5c9cu: goto label_2c5c9c;
        case 0x2c5ca4u: goto label_2c5ca4;
        case 0x2c5cb4u: goto label_2c5cb4;
        case 0x2c5cd4u: goto label_2c5cd4;
        case 0x2c5cfcu: goto label_2c5cfc;
        case 0x2c5d04u: goto label_2c5d04;
        case 0x2c5d0cu: goto label_2c5d0c;
        case 0x2c5d1cu: goto label_2c5d1c;
        case 0x2c5d3cu: goto label_2c5d3c;
        case 0x2c5d64u: goto label_2c5d64;
        case 0x2c5d6cu: goto label_2c5d6c;
        case 0x2c5d74u: goto label_2c5d74;
        case 0x2c5d84u: goto label_2c5d84;
        case 0x2c5da0u: goto label_2c5da0;
        case 0x2c5da8u: goto label_2c5da8;
        case 0x2c5db0u: goto label_2c5db0;
        case 0x2c5dc0u: goto label_2c5dc0;
        case 0x2c5de0u: goto label_2c5de0;
        case 0x2c5df8u: goto label_2c5df8;
        case 0x2c5e10u: goto label_2c5e10;
        case 0x2c5e24u: goto label_2c5e24;
        case 0x2c5e48u: goto label_2c5e48;
        case 0x2c5e5cu: goto label_2c5e5c;
        case 0x2c5f38u: goto label_2c5f38;
        case 0x2c5f7cu: goto label_2c5f7c;
        case 0x2c5fbcu: goto label_2c5fbc;
        case 0x2c5fecu: goto label_2c5fec;
        case 0x2c6028u: goto label_2c6028;
        case 0x2c6068u: goto label_2c6068;
        case 0x2c6090u: goto label_2c6090;
        case 0x2c6108u: goto label_2c6108;
        case 0x2c6178u: goto label_2c6178;
        case 0x2c61c4u: goto label_2c61c4;
        case 0x2c6220u: goto label_2c6220;
        case 0x2c6254u: goto label_2c6254;
        case 0x2c625cu: goto label_2c625c;
        case 0x2c6274u: goto label_2c6274;
        case 0x2c62c0u: goto label_2c62c0;
        case 0x2c6300u: goto label_2c6300;
        case 0x2c6310u: goto label_2c6310;
        case 0x2c6328u: goto label_2c6328;
        case 0x2c633cu: goto label_2c633c;
        case 0x2c6344u: goto label_2c6344;
        case 0x2c635cu: goto label_2c635c;
        case 0x2c6394u: goto label_2c6394;
        case 0x2c63a4u: goto label_2c63a4;
        case 0x2c63c0u: goto label_2c63c0;
        case 0x2c63c8u: goto label_2c63c8;
        case 0x2c63d8u: goto label_2c63d8;
        case 0x2c6400u: goto label_2c6400;
        case 0x2c642cu: goto label_2c642c;
        case 0x2c6458u: goto label_2c6458;
        case 0x2c6484u: goto label_2c6484;
        case 0x2c64a0u: goto label_2c64a0;
        case 0x2c64acu: goto label_2c64ac;
        case 0x2c6540u: goto label_2c6540;
        case 0x2c65b4u: goto label_2c65b4;
        case 0x2c65f8u: goto label_2c65f8;
        case 0x2c664cu: goto label_2c664c;
        case 0x2c6668u: goto label_2c6668;
        case 0x2c6684u: goto label_2c6684;
        case 0x2c6690u: goto label_2c6690;
        case 0x2c66a8u: goto label_2c66a8;
        case 0x2c6714u: goto label_2c6714;
        case 0x2c6740u: goto label_2c6740;
        case 0x2c6764u: goto label_2c6764;
        case 0x2c67a0u: goto label_2c67a0;
        case 0x2c67b8u: goto label_2c67b8;
        case 0x2c67d4u: goto label_2c67d4;
        case 0x2c67f0u: goto label_2c67f0;
        case 0x2c6820u: goto label_2c6820;
        case 0x2c6854u: goto label_2c6854;
        case 0x2c6860u: goto label_2c6860;
        case 0x2c686cu: goto label_2c686c;
        case 0x2c687cu: goto label_2c687c;
        case 0x2c688cu: goto label_2c688c;
        case 0x2c68b8u: goto label_2c68b8;
        case 0x2c68e0u: goto label_2c68e0;
        case 0x2c68ecu: goto label_2c68ec;
        case 0x2c68fcu: goto label_2c68fc;
        case 0x2c690cu: goto label_2c690c;
        case 0x2c691cu: goto label_2c691c;
        case 0x2c692cu: goto label_2c692c;
        case 0x2c6940u: goto label_2c6940;
        case 0x2c694cu: goto label_2c694c;
        case 0x2c6954u: goto label_2c6954;
        case 0x2c6960u: goto label_2c6960;
        case 0x2c696cu: goto label_2c696c;
        case 0x2c6980u: goto label_2c6980;
        case 0x2c6990u: goto label_2c6990;
        case 0x2c699cu: goto label_2c699c;
        case 0x2c69e8u: goto label_2c69e8;
        case 0x2c69f0u: goto label_2c69f0;
        case 0x2c69f8u: goto label_2c69f8;
        case 0x2c6a0cu: goto label_2c6a0c;
        case 0x2c6a14u: goto label_2c6a14;
        case 0x2c6ab0u: goto label_2c6ab0;
        case 0x2c6ad4u: goto label_2c6ad4;
        case 0x2c6ad8u: goto label_2c6ad8;
        case 0x2c6b10u: goto label_2c6b10;
        case 0x2c6b44u: goto label_2c6b44;
        case 0x2c6b80u: goto label_2c6b80;
        case 0x2c6bb0u: goto label_2c6bb0;
        case 0x2c6c24u: goto label_2c6c24;
        case 0x2c6cf8u: goto label_2c6cf8;
        case 0x2c6d30u: goto label_2c6d30;
        case 0x2c6d54u: goto label_2c6d54;
        case 0x2c6d5cu: goto label_2c6d5c;
        case 0x2c6d84u: goto label_2c6d84;
        case 0x2c6dc8u: goto label_2c6dc8;
        case 0x2c6de8u: goto label_2c6de8;
        case 0x2c6e14u: goto label_2c6e14;
        case 0x2c6e54u: goto label_2c6e54;
        default: break;
    }

    ctx->pc = 0x2c5be0u;

label_2c5be0:
    // 0x2c5be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c5be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c5be4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c5be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c5be8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c5be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c5bec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c5becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5bf0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2c5bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2c5bf4: 0x2442fedb  addiu       $v0, $v0, -0x125
    ctx->pc = 0x2c5bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967003));
    // 0x2c5bf8: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5bf8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5bfc: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2C5BFCu;
    {
        const bool branch_taken_0x2c5bfc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5bfc) {
            ctx->pc = 0x2C5C34u;
            goto label_2c5c34;
        }
    }
    ctx->pc = 0x2C5C04u;
label_2c5c04:
    // 0x2c5c04: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2c5c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2c5c08: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c5c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c5c0c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2c5c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2c5c10: 0x246300ce  addiu       $v1, $v1, 0xCE
    ctx->pc = 0x2c5c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 206));
    // 0x2c5c14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c5c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c5c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c5c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5c1c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2c5c1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c5c20: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c5c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c5c24: 0x54620062  bnel        $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x2C5C24u;
    {
        const bool branch_taken_0x2c5c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5c24) {
            ctx->pc = 0x2C5C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5C24u;
            // 0x2c5c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5DB0u;
            goto label_2c5db0;
        }
    }
    ctx->pc = 0x2C5C2Cu;
    // 0x2c5c2c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2C5C2Cu;
    {
        const bool branch_taken_0x2c5c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C2Cu;
        // 0x2c5c30: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5c2c) {
            ctx->pc = 0x2C5DB4u;
            goto label_2c5db4;
        }
    }
    ctx->pc = 0x2C5C34u;
label_2c5c34:
    // 0x2c5c34: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2C5C34u;
    SET_GPR_U32(ctx, 31, 0x2C5C3Cu);
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2C5C34u, 0x2C5C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5C3Cu;
label_2c5c3c:
    // 0x2c5c3c: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2C5C3Cu;
    {
        const bool branch_taken_0x2c5c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5c3c) {
            ctx->pc = 0x2C5C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5c04;
        }
    }
    ctx->pc = 0x2C5C44u;
    // 0x2c5c44: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2C5C44u;
    SET_GPR_U32(ctx, 31, 0x2C5C4Cu);
    ctx->pc = 0x2C5C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5C44u;
    // 0x2c5c48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2C5C44u, 0x2C5C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5C4Cu;
label_2c5c4c:
    // 0x2c5c4c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2c5c4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c5c50: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2c5c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2c5c54: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5c54u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5c58: 0x54200055  bnel        $at, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x2C5C58u;
    {
        const bool branch_taken_0x2c5c58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5c58) {
            ctx->pc = 0x2C5C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5C58u;
            // 0x2c5c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5DB0u;
            goto label_2c5db0;
        }
    }
    ctx->pc = 0x2C5C60u;
    // 0x2c5c60: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5c60u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5c64: 0x5420000d  bnel        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C5C64u;
    {
        const bool branch_taken_0x2c5c64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5c64) {
            ctx->pc = 0x2C5C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5C64u;
            // 0x2c5c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5C9Cu;
            goto label_2c5c9c;
        }
    }
    ctx->pc = 0x2C5C6Cu;
label_2c5c6c:
    // 0x2c5c6c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2c5c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2c5c70: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c5c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c5c74: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2c5c74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2c5c78: 0x246300ce  addiu       $v1, $v1, 0xCE
    ctx->pc = 0x2c5c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 206));
    // 0x2c5c7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c5c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c5c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c5c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5c84: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2c5c84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c5c88: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c5c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c5c8c: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C5C8Cu;
    {
        const bool branch_taken_0x2c5c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5c8c) {
            ctx->pc = 0x2C5C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5C8Cu;
            // 0x2c5c90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5C94u;
            goto label_2c5c94;
        }
    }
    ctx->pc = 0x2C5C94u;
label_2c5c94:
    // 0x2c5c94: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2C5C94u;
    {
        const bool branch_taken_0x2c5c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5c94) {
            ctx->pc = 0x2C5DB0u;
            goto label_2c5db0;
        }
    }
    ctx->pc = 0x2C5C9Cu;
label_2c5c9c:
    // 0x2c5c9c: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2C5C9Cu;
    SET_GPR_U32(ctx, 31, 0x2C5CA4u);
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2C5C9Cu, 0x2C5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CA4u;
label_2c5ca4:
    // 0x2c5ca4: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2C5CA4u;
    {
        const bool branch_taken_0x2c5ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5ca4) {
            ctx->pc = 0x2C5C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5c6c;
        }
    }
    ctx->pc = 0x2C5CACu;
    // 0x2c5cac: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2C5CACu;
    SET_GPR_U32(ctx, 31, 0x2C5CB4u);
    ctx->pc = 0x2C5CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CACu;
    // 0x2c5cb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2C5CACu, 0x2C5CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CB4u;
label_2c5cb4:
    // 0x2c5cb4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2c5cb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c5cb8: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2c5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2c5cbc: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5cbcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5cc0: 0x5420fff4  bnel        $at, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C5CC0u;
    {
        const bool branch_taken_0x2c5cc0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5cc0) {
            ctx->pc = 0x2C5CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5CC0u;
            // 0x2c5cc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5c94;
        }
    }
    ctx->pc = 0x2C5CC8u;
    // 0x2c5cc8: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5cc8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5ccc: 0x5420000d  bnel        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C5CCCu;
    {
        const bool branch_taken_0x2c5ccc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5ccc) {
            ctx->pc = 0x2C5CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5CCCu;
            // 0x2c5cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5D04u;
            goto label_2c5d04;
        }
    }
    ctx->pc = 0x2C5CD4u;
label_2c5cd4:
    // 0x2c5cd4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2c5cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2c5cd8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c5cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c5cdc: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2c5cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2c5ce0: 0x246300ce  addiu       $v1, $v1, 0xCE
    ctx->pc = 0x2c5ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 206));
    // 0x2c5ce4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c5ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c5ce8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c5ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5cec: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2c5cecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c5cf0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c5cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c5cf4: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C5CF4u;
    {
        const bool branch_taken_0x2c5cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5cf4) {
            ctx->pc = 0x2C5CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5CF4u;
            // 0x2c5cf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5CFCu;
            goto label_2c5cfc;
        }
    }
    ctx->pc = 0x2C5CFCu;
label_2c5cfc:
    // 0x2c5cfc: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2C5CFCu;
    {
        const bool branch_taken_0x2c5cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5cfc) {
            ctx->pc = 0x2C5C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5c94;
        }
    }
    ctx->pc = 0x2C5D04u;
label_2c5d04:
    // 0x2c5d04: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2C5D04u;
    SET_GPR_U32(ctx, 31, 0x2C5D0Cu);
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2C5D04u, 0x2C5D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D0Cu;
label_2c5d0c:
    // 0x2c5d0c: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2C5D0Cu;
    {
        const bool branch_taken_0x2c5d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5d0c) {
            ctx->pc = 0x2C5CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5cd4;
        }
    }
    ctx->pc = 0x2C5D14u;
    // 0x2c5d14: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2C5D14u;
    SET_GPR_U32(ctx, 31, 0x2C5D1Cu);
    ctx->pc = 0x2C5D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5D14u;
    // 0x2c5d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2C5D14u, 0x2C5D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D1Cu;
label_2c5d1c:
    // 0x2c5d1c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2c5d1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c5d20: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2c5d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2c5d24: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5d24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5d28: 0x5420fff4  bnel        $at, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C5D28u;
    {
        const bool branch_taken_0x2c5d28 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5d28) {
            ctx->pc = 0x2C5D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5D28u;
            // 0x2c5d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5cfc;
        }
    }
    ctx->pc = 0x2C5D30u;
    // 0x2c5d30: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5d30u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5d34: 0x5420000d  bnel        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C5D34u;
    {
        const bool branch_taken_0x2c5d34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5d34) {
            ctx->pc = 0x2C5D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5D34u;
            // 0x2c5d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5D6Cu;
            goto label_2c5d6c;
        }
    }
    ctx->pc = 0x2C5D3Cu;
label_2c5d3c:
    // 0x2c5d3c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2c5d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2c5d40: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c5d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c5d44: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2c5d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2c5d48: 0x246300ce  addiu       $v1, $v1, 0xCE
    ctx->pc = 0x2c5d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 206));
    // 0x2c5d4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c5d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c5d50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c5d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5d54: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2c5d54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c5d58: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c5d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c5d5c: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C5D5Cu;
    {
        const bool branch_taken_0x2c5d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5d5c) {
            ctx->pc = 0x2C5D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5D5Cu;
            // 0x2c5d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5D64u;
            goto label_2c5d64;
        }
    }
    ctx->pc = 0x2C5D64u;
label_2c5d64:
    // 0x2c5d64: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2C5D64u;
    {
        const bool branch_taken_0x2c5d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5d64) {
            ctx->pc = 0x2C5CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5cfc;
        }
    }
    ctx->pc = 0x2C5D6Cu;
label_2c5d6c:
    // 0x2c5d6c: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2C5D6Cu;
    SET_GPR_U32(ctx, 31, 0x2C5D74u);
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2C5D6Cu, 0x2C5D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D74u;
label_2c5d74:
    // 0x2c5d74: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2C5D74u;
    {
        const bool branch_taken_0x2c5d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5d74) {
            ctx->pc = 0x2C5D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5d3c;
        }
    }
    ctx->pc = 0x2C5D7Cu;
    // 0x2c5d7c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2C5D7Cu;
    SET_GPR_U32(ctx, 31, 0x2C5D84u);
    ctx->pc = 0x2C5D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5D7Cu;
    // 0x2c5d80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2C5D7Cu, 0x2C5D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D84u;
label_2c5d84:
    // 0x2c5d84: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2c5d84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c5d88: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x2c5d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x2c5d8c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2c5d8cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c5d90: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5D90u;
    {
        const bool branch_taken_0x2c5d90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5d90) {
            ctx->pc = 0x2C5DA0u;
            goto label_2c5da0;
        }
    }
    ctx->pc = 0x2C5D98u;
    // 0x2c5d98: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2C5D98u;
    {
        const bool branch_taken_0x2c5d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5D98u;
        // 0x2c5d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5d98) {
            ctx->pc = 0x2C5D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5d64;
        }
    }
    ctx->pc = 0x2C5DA0u;
label_2c5da0:
    // 0x2c5da0: 0xc0b16f8  jal         func_2C5BE0
    ctx->pc = 0x2C5DA0u;
    SET_GPR_U32(ctx, 31, 0x2C5DA8u);
    ctx->pc = 0x2C5BE0u;
    goto label_2c5be0;
    ctx->pc = 0x2C5DA8u;
label_2c5da8:
    // 0x2c5da8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2C5DA8u;
    {
        const bool branch_taken_0x2c5da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5da8) {
            ctx->pc = 0x2C5D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5d64;
        }
    }
    ctx->pc = 0x2C5DB0u;
label_2c5db0:
    // 0x2c5db0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c5db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c5db4:
    // 0x2c5db4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c5db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c5db8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5DB8u;
        // 0x2c5dbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5DC0u;
label_2c5dc0:
    // 0x2c5dc0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2c5dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2c5dc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c5dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c5dc8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2c5dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2c5dcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c5dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c5dd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c5dd4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2c5dd4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2c5dd8: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x2C5DD8u;
    SET_GPR_U32(ctx, 31, 0x2C5DE0u);
    ctx->pc = 0x2C5DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5DD8u;
    // 0x2c5ddc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x2C5DD8u, 0x2C5DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5DE0u;
label_2c5de0:
    // 0x2c5de0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5de4: 0x90425291  lbu         $v0, 0x5291($v0)
    ctx->pc = 0x2c5de4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5291u));
    // 0x2c5de8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5DE8u;
    {
        const bool branch_taken_0x2c5de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5de8) {
            ctx->pc = 0x2C5DF8u;
            goto label_2c5df8;
        }
    }
    ctx->pc = 0x2C5DF0u;
    // 0x2c5df0: 0xc06ac28  jal         func_1AB0A0
    ctx->pc = 0x2C5DF0u;
    SET_GPR_U32(ctx, 31, 0x2C5DF8u);
    ctx->pc = 0x1AB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB0A0u, 0x2C5DF0u, 0x2C5DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5DF8u;
label_2c5df8:
    // 0x2c5df8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5dfc: 0x90425291  lbu         $v0, 0x5291($v0)
    ctx->pc = 0x2c5dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5291u));
    // 0x2c5e00: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2C5E00u;
    {
        const bool branch_taken_0x2c5e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5e00) {
            ctx->pc = 0x2C5E7Cu;
            goto label_2c5e7c;
        }
    }
    ctx->pc = 0x2C5E08u;
    // 0x2c5e08: 0xc262190  jal         func_988640
    ctx->pc = 0x2C5E08u;
    SET_GPR_U32(ctx, 31, 0x2C5E10u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2C5E08u, 0x2C5E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5E10u;
label_2c5e10:
    // 0x2c5e10: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C5E10u;
    {
        const bool branch_taken_0x2c5e10 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2c5e10) {
            ctx->pc = 0x2C5E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5E10u;
            // 0x2c5e14: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5E24u;
            goto label_2c5e24;
        }
    }
    ctx->pc = 0x2C5E18u;
    // 0x2c5e18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c5e18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5e1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C5E1Cu;
    {
        const bool branch_taken_0x2c5e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5E1Cu;
        // 0x2c5e20: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5e1c) {
            ctx->pc = 0x2C5E3Cu;
            goto label_2c5e3c;
        }
    }
    ctx->pc = 0x2C5E24u;
label_2c5e24:
    // 0x2c5e24: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c5e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c5e28: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2c5e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2c5e2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c5e2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5e30: 0x0  nop
    ctx->pc = 0x2c5e30u;
    // NOP
    // 0x2c5e34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c5e34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2c5e38: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2c5e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2c5e3c:
    // 0x2c5e3c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5e40: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2C5E40u;
    SET_GPR_U32(ctx, 31, 0x2C5E48u);
    ctx->pc = 0x2C5E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5E40u;
    // 0x2c5e44: 0xe44052d8  swc1        $f0, 0x52D8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 21208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2C5E40u, 0x2C5E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5E48u;
label_2c5e48:
    // 0x2c5e48: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C5E48u;
    {
        const bool branch_taken_0x2c5e48 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2c5e48) {
            ctx->pc = 0x2C5E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5E48u;
            // 0x2c5e4c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5E5Cu;
            goto label_2c5e5c;
        }
    }
    ctx->pc = 0x2C5E50u;
    // 0x2c5e50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c5e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5e54: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C5E54u;
    {
        const bool branch_taken_0x2c5e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5E54u;
        // 0x2c5e58: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5e54) {
            ctx->pc = 0x2C5E74u;
            goto label_2c5e74;
        }
    }
    ctx->pc = 0x2C5E5Cu;
label_2c5e5c:
    // 0x2c5e5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c5e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c5e60: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2c5e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2c5e64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c5e64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5e68: 0x0  nop
    ctx->pc = 0x2c5e68u;
    // NOP
    // 0x2c5e6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c5e6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2c5e70: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2c5e70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2c5e74:
    // 0x2c5e74: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5e78: 0xe44052d4  swc1        $f0, 0x52D4($v0)
    ctx->pc = 0x2c5e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52D4u, _value); } while (0); }
label_2c5e7c:
    // 0x2c5e7c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c5e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c5e80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c5e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c5e84: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x2c5e84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2c5e88: 0xc46252d8  lwc1        $f2, 0x52D8($v1)
    ctx->pc = 0x2c5e88u;
    { uint32_t bits = FAST_READ32(0x5C52D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c5e8c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5e90: 0xc44152d4  lwc1        $f1, 0x52D4($v0)
    ctx->pc = 0x2c5e90u;
    { uint32_t bits = FAST_READ32(0x5C52D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5e94: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2c5e94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c5e98: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x2C5E98u;
    {
        const bool branch_taken_0x2c5e98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5E98u;
        // 0x2c5e9c: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5e98) {
            ctx->pc = 0x2C5ECCu;
            goto label_2c5ecc;
        }
    }
    ctx->pc = 0x2C5EA0u;
    // 0x2c5ea0: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x2c5ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x2c5ea4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5ea8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c5ea8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5eac: 0x0  nop
    ctx->pc = 0x2c5eacu;
    // NOP
    // 0x2c5eb0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x2c5eb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2c5eb4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2c5eb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c5eb8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2C5EB8u;
    {
        const bool branch_taken_0x2c5eb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5EB8u;
        // 0x2c5ebc: 0xe44052d8  swc1        $f0, 0x52D8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 21208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5eb8) {
            ctx->pc = 0x2C5ECCu;
            goto label_2c5ecc;
        }
    }
    ctx->pc = 0x2C5EC0u;
    // 0x2c5ec0: 0x0  nop
    ctx->pc = 0x2c5ec0u;
    // NOP
    // 0x2c5ec4: 0x0  nop
    ctx->pc = 0x2c5ec4u;
    // NOP
    // 0x2c5ec8: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x2c5ec8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c5ecc:
    // 0x2c5ecc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5ed0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2c5ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2c5ed4: 0x90475290  lbu         $a3, 0x5290($v0)
    ctx->pc = 0x2c5ed4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C5290u));
    // 0x2c5ed8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2c5ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2c5edc: 0x24a55000  addiu       $a1, $a1, 0x5000
    ctx->pc = 0x2c5edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20480));
    // 0x2c5ee0: 0x24845010  addiu       $a0, $a0, 0x5010
    ctx->pc = 0x2c5ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20496));
    // 0x2c5ee4: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x2c5ee4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2c5ee8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c5ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c5eec: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2c5eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2c5ef0: 0x24425140  addiu       $v0, $v0, 0x5140
    ctx->pc = 0x2c5ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20800));
    // 0x2c5ef4: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x2c5ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x2c5ef8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2c5ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c5efc: 0x2ce1000a  sltiu       $at, $a3, 0xA
    ctx->pc = 0x2c5efcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2c5f00: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x2c5f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2c5f04: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x2c5f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2c5f08: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x2c5f08u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c5f0c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x2c5f0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c5f10: 0x7fa30070  sq          $v1, 0x70($sp)
    ctx->pc = 0x2c5f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 3));
    // 0x2c5f14: 0x102000a6  beqz        $at, . + 4 + (0xA6 << 2)
    ctx->pc = 0x2C5F14u;
    {
        const bool branch_taken_0x2c5f14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5F14u;
        // 0x2c5f18: 0x7e220000  sq          $v0, 0x0($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5f14) {
            ctx->pc = 0x2C61B0u;
            goto label_2c61b0;
        }
    }
    ctx->pc = 0x2C5F1Cu;
    // 0x2c5f1c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c5f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c5f20: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2c5f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2c5f24: 0x2463cc70  addiu       $v1, $v1, -0x3390
    ctx->pc = 0x2c5f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954096));
    // 0x2c5f28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c5f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c5f2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c5f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c5f30: 0x400008  jr          $v0
    ctx->pc = 0x2C5F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C5F38u: goto label_2c5f38;
            case 0x2C5F7Cu: goto label_2c5f7c;
            case 0x2C6028u: goto label_2c6028;
            case 0x2C6178u: goto label_2c6178;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5F30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C5F38u;
label_2c5f38:
    // 0x2c5f38: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5f3c: 0x8c42528c  lw          $v0, 0x528C($v0)
    ctx->pc = 0x2c5f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C528Cu));
    // 0x2c5f40: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C5F40u;
    {
        const bool branch_taken_0x2c5f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5f40) {
            ctx->pc = 0x2C5F60u;
            goto label_2c5f60;
        }
    }
    ctx->pc = 0x2C5F48u;
    // 0x2c5f48: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2c5f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5f4c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2c5f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5f50: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2c5f50u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2c5f54: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c5f54u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c5f58: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2c5f58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2c5f5c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2c5f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2c5f60:
    // 0x2c5f60: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c5f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c5f64: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c5f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c5f68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c5f68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5f6c: 0x46141041  sub.s       $f1, $f2, $f20
    ctx->pc = 0x2c5f6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x2c5f70: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x2c5f70u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x2c5f74: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x2C5F74u;
    {
        const bool branch_taken_0x2c5f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5F74u;
        // 0x2c5f78: 0x46010d1d  msub.s      $f20, $f1, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5f74) {
            ctx->pc = 0x2C61B0u;
            goto label_2c61b0;
        }
    }
    ctx->pc = 0x2C5F7Cu;
label_2c5f7c:
    // 0x2c5f7c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5f80: 0x8c42528c  lw          $v0, 0x528C($v0)
    ctx->pc = 0x2c5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C528Cu));
    // 0x2c5f84: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C5F84u;
    {
        const bool branch_taken_0x2c5f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5f84) {
            ctx->pc = 0x2C5FA4u;
            goto label_2c5fa4;
        }
    }
    ctx->pc = 0x2C5F8Cu;
    // 0x2c5f8c: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2c5f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5f90: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2c5f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5f94: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2c5f94u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2c5f98: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c5f98u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c5f9c: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2c5f9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2c5fa0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2c5fa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2c5fa4:
    // 0x2c5fa4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5fa8: 0x90425291  lbu         $v0, 0x5291($v0)
    ctx->pc = 0x2c5fa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5291u));
    // 0x2c5fac: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C5FACu;
    {
        const bool branch_taken_0x2c5fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c5fac) {
            ctx->pc = 0x2C5FF4u;
            goto label_2c5ff4;
        }
    }
    ctx->pc = 0x2C5FB4u;
    // 0x2c5fb4: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2C5FB4u;
    SET_GPR_U32(ctx, 31, 0x2C5FBCu);
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2C5FB4u, 0x2C5FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5FBCu;
label_2c5fbc:
    // 0x2c5fbc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2c5fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c5fc0: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2c5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2c5fc4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2c5fc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c5fc8: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2c5fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2c5fcc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2c5fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c5fd0: 0x8442034c  lh          $v0, 0x34C($v0)
    ctx->pc = 0x2c5fd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 844)));
    // 0x2c5fd4: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C5FD4u;
    {
        const bool branch_taken_0x2c5fd4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2c5fd4) {
            ctx->pc = 0x2C5FECu;
            goto label_2c5fec;
        }
    }
    ctx->pc = 0x2C5FDCu;
    // 0x2c5fdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c5fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5fe0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5fe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5FE4u;
    {
        const bool branch_taken_0x2c5fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5FE4u;
        // 0x2c5fe8: 0xac4352dc  sw          $v1, 0x52DC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21212), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5fe4) {
            ctx->pc = 0x2C5FF4u;
            goto label_2c5ff4;
        }
    }
    ctx->pc = 0x2C5FECu;
label_2c5fec:
    // 0x2c5fec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5ff0: 0xac4052dc  sw          $zero, 0x52DC($v0)
    ctx->pc = 0x2c5ff0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C52DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52DCu, _value); } while (0);
label_2c5ff4:
    // 0x2c5ff4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c5ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c5ff8: 0x8c4252dc  lw          $v0, 0x52DC($v0)
    ctx->pc = 0x2c5ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C52DCu));
    // 0x2c5ffc: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x2C5FFCu;
    {
        const bool branch_taken_0x2c5ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5ffc) {
            ctx->pc = 0x2C61B0u;
            goto label_2c61b0;
        }
    }
    ctx->pc = 0x2C6004u;
    // 0x2c6004: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x2c6004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2c6008: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x2c6008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2c600c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2c600cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c6010: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2c6010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6014: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2c6014u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2c6018: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c6018u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c601c: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x2c601cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2c6020: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2C6020u;
    {
        const bool branch_taken_0x2c6020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6020u;
        // 0x2c6024: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6020) {
            ctx->pc = 0x2C61B0u;
            goto label_2c61b0;
        }
    }
    ctx->pc = 0x2C6028u;
label_2c6028:
    // 0x2c6028: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c602c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2c602cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c6030: 0x90445293  lbu         $a0, 0x5293($v0)
    ctx->pc = 0x2c6030u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5293u));
    // 0x2c6034: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C6034u;
    {
        const bool branch_taken_0x2c6034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c6034) {
            ctx->pc = 0x2C6038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6034u;
            // 0x2c6038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6048u;
            goto label_2c6048;
        }
    }
    ctx->pc = 0x2C603Cu;
    // 0x2c603c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2c603cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c6040: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2c6040u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c6044: 0x2010  mfhi        $a0
    ctx->pc = 0x2c6044u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2c6048:
    // 0x2c6048: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2c6048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2c604c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c604cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c6050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c6050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c6054: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2c6054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2c6058: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2c6058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2c605c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2c605cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c6060: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x2C6060u;
    SET_GPR_U32(ctx, 31, 0x2C6068u);
    ctx->pc = 0x2C6064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6060u;
    // 0x2c6064: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x2C6060u, 0x2C6068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6068u;
label_2c6068:
    // 0x2c6068: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c606c: 0x8c43528c  lw          $v1, 0x528C($v0)
    ctx->pc = 0x2c606cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C528Cu));
    // 0x2c6070: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C6070u;
    {
        const bool branch_taken_0x2c6070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6070) {
            ctx->pc = 0x2C6074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6070u;
            // 0x2c6074: 0xc7a10040  lwc1        $f1, 0x40($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6090u;
            goto label_2c6090;
        }
    }
    ctx->pc = 0x2C6078u;
    // 0x2c6078: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x2c6078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c607c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2c607cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2c6080: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2c6080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2c6084: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c6084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6088: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C6088u;
    {
        const bool branch_taken_0x2c6088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6088u;
        // 0x2c608c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6088) {
            ctx->pc = 0x2C60A4u;
            goto label_2c60a4;
        }
    }
    ctx->pc = 0x2C6090u;
label_2c6090:
    // 0x2c6090: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2c6090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2c6094: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2c6094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2c6098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c6098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c609c: 0x0  nop
    ctx->pc = 0x2c609cu;
    // NOP
    // 0x2c60a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c60a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c60a4:
    // 0x2c60a4: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x2c60a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2c60a8: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x2c60a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2c60ac: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2c60acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c60b0: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x2c60b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2c60b4: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2c60b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2c60b8: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x2c60b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2c60bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c60bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c60c0: 0x0  nop
    ctx->pc = 0x2c60c0u;
    // NOP
    // 0x2c60c4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2c60c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2c60c8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2c60c8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c60cc: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x2c60ccu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c60d0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2c60d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2c60d4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2c60d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2c60d8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2c60d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2c60dc: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x2c60dcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2c60e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c60e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c60e4: 0x0  nop
    ctx->pc = 0x2c60e4u;
    // NOP
    // 0x2c60e8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2c60e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c60ec: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x2C60ECu;
    {
        const bool branch_taken_0x2c60ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c60ec) {
            ctx->pc = 0x2C610Cu;
            goto label_2c610c;
        }
    }
    ctx->pc = 0x2C60F4u;
    // 0x2c60f4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C60F4u;
    {
        const bool branch_taken_0x2c60f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c60f4) {
            ctx->pc = 0x2C60F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C60F4u;
            // 0x2c60f8: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6108u;
            goto label_2c6108;
        }
    }
    ctx->pc = 0x2C60FCu;
    // 0x2c60fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c60fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c6100: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C6100u;
    {
        const bool branch_taken_0x2c6100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6100u;
        // 0x2c6104: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6100) {
            ctx->pc = 0x2C610Cu;
            goto label_2c610c;
        }
    }
    ctx->pc = 0x2C6108u;
label_2c6108:
    // 0x2c6108: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x2c6108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_2c610c:
    // 0x2c610c: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x2c610cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2c6110: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2c6110u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c6114: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x2c6114u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2c6118: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2c6118u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2c611c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2c611cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2c6120: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x2c6120u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x2c6124: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x2c6124u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2c6128: 0x4a0003bf  vwaitq
    ctx->pc = 0x2c6128u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x2c612c: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x2c612cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2c6130: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2c6130u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2c6134: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x2c6134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x2c6138: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2c6138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2c613c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2c613cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c6140: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x2c6140u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2c6144: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2c6144u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2c6148: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2c6148u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2c614c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2c614cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c6150: 0xc7a30040  lwc1        $f3, 0x40($sp)
    ctx->pc = 0x2c6150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c6154: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x2c6154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6158: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x2c6158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c615c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2c615cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2c6160: 0x46021840  add.s       $f1, $f3, $f2
    ctx->pc = 0x2c6160u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2c6164: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2c6164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2c6168: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x2c6168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x2c616c: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2c616cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2c6170: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C6170u;
    {
        const bool branch_taken_0x2c6170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6170u;
        // 0x2c6174: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6170) {
            ctx->pc = 0x2C61B0u;
            goto label_2c61b0;
        }
    }
    ctx->pc = 0x2C6178u;
label_2c6178:
    // 0x2c6178: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c617c: 0x8c42528c  lw          $v0, 0x528C($v0)
    ctx->pc = 0x2c617cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C528Cu));
    // 0x2c6180: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C6180u;
    {
        const bool branch_taken_0x2c6180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6180) {
            ctx->pc = 0x2C61A0u;
            goto label_2c61a0;
        }
    }
    ctx->pc = 0x2C6188u;
    // 0x2c6188: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2c6188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c618c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2c618cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6190: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2c6190u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2c6194: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c6194u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c6198: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2c6198u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2c619c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2c619cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2c61a0:
    // 0x2c61a0: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x2c61a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c61a4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c61a4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c61a8: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2c61a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2c61ac: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x2c61acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
label_2c61b0:
    // 0x2c61b0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2c61b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c61b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c61b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c61b8: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2c61b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2c61bc: 0xc040f60  jal         func_103D80
    ctx->pc = 0x2C61BCu;
    SET_GPR_U32(ctx, 31, 0x2C61C4u);
    ctx->pc = 0x2C61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C61BCu;
    // 0x2c61c0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x2C61BCu, 0x2C61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C61C4u;
label_2c61c4:
    // 0x2c61c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c61c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c61c8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2c61c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c61cc: 0x90425291  lbu         $v0, 0x5291($v0)
    ctx->pc = 0x2c61ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5291u));
    // 0x2c61d0: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x2c61d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c61d4: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x2c61d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x2c61d8: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x2c61d8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x2c61dc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C61DCu;
    {
        const bool branch_taken_0x2c61dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C61E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C61DCu;
        // 0x2c61e0: 0x4601151c  madd.s      $f20, $f2, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c61dc) {
            ctx->pc = 0x2C6220u;
            goto label_2c6220;
        }
    }
    ctx->pc = 0x2C61E4u;
    // 0x2c61e4: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x2c61e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c61e8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c61e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2c61ec: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x2c61ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c61f0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c61f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c61f4: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x2c61f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c61f8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c61f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c61fc: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x2c61fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6200: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6204: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6208: 0xe45452d0  swc1        $f20, 0x52D0($v0)
    ctx->pc = 0x2c6208u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52D0u, _value); } while (0); }
    // 0x2c620c: 0xe4c352a0  swc1        $f3, 0x52A0($a2)
    ctx->pc = 0x2c620cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52A0u, _value); } while (0); }
    // 0x2c6210: 0xe4a252a4  swc1        $f2, 0x52A4($a1)
    ctx->pc = 0x2c6210u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52A4u, _value); } while (0); }
    // 0x2c6214: 0xe48152a8  swc1        $f1, 0x52A8($a0)
    ctx->pc = 0x2c6214u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52A8u, _value); } while (0); }
    // 0x2c6218: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2C6218u;
    {
        const bool branch_taken_0x2c6218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6218u;
        // 0x2c621c: 0xe46052ac  swc1        $f0, 0x52AC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 21164), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6218) {
            ctx->pc = 0x2C62A4u;
            goto label_2c62a4;
        }
    }
    ctx->pc = 0x2C6220u;
label_2c6220:
    // 0x2c6220: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6224: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2c6224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2c6228: 0x90425290  lbu         $v0, 0x5290($v0)
    ctx->pc = 0x2c6228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5290u));
    // 0x2c622c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C622Cu;
    {
        const bool branch_taken_0x2c622c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c622c) {
            ctx->pc = 0x2C625Cu;
            goto label_2c625c;
        }
    }
    ctx->pc = 0x2C6234u;
    // 0x2c6234: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x2c6234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x2c6238: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c6238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c623c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2c623cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2c6240: 0x248452a0  addiu       $a0, $a0, 0x52A0
    ctx->pc = 0x2c6240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21152));
    // 0x2c6244: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c6244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c6248: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2c6248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c624c: 0xc040f60  jal         func_103D80
    ctx->pc = 0x2C624Cu;
    SET_GPR_U32(ctx, 31, 0x2C6254u);
    ctx->pc = 0x2C6250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C624Cu;
    // 0x2c6250: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x2C624Cu, 0x2C6254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6254u;
label_2c6254:
    // 0x2c6254: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C6254u;
    {
        const bool branch_taken_0x2c6254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6254u;
        // 0x2c6258: 0x3c033f73  lui         $v1, 0x3F73 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16243 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6254) {
            ctx->pc = 0x2C6278u;
            goto label_2c6278;
        }
    }
    ctx->pc = 0x2C625Cu;
label_2c625c:
    // 0x2c625c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c625cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c6260: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2c6260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c6264: 0x248452a0  addiu       $a0, $a0, 0x52A0
    ctx->pc = 0x2c6264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21152));
    // 0x2c6268: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2c6268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c626c: 0xc040f60  jal         func_103D80
    ctx->pc = 0x2C626Cu;
    SET_GPR_U32(ctx, 31, 0x2C6274u);
    ctx->pc = 0x2C6270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C626Cu;
    // 0x2c6270: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x2C626Cu, 0x2C6274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6274u;
label_2c6274:
    // 0x2c6274: 0x3c033f73  lui         $v1, 0x3F73
    ctx->pc = 0x2c6274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16243 << 16));
label_2c6278:
    // 0x2c6278: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c627c: 0x34643333  ori         $a0, $v1, 0x3333
    ctx->pc = 0x2c627cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x2c6280: 0xc44152d0  lwc1        $f1, 0x52D0($v0)
    ctx->pc = 0x2c6280u;
    { uint32_t bits = FAST_READ32(0x5C52D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c6284: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x2c6284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x2c6288: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2c6288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2c628c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c628cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6290: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2c6290u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c6294: 0x4614001a  mula.s      $f0, $f20
    ctx->pc = 0x2c6294u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    // 0x2c6298: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c629c: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x2c629cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x2c62a0: 0xe44052d0  swc1        $f0, 0x52D0($v0)
    ctx->pc = 0x2c62a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52D0u, _value); } while (0); }
label_2c62a4:
    // 0x2c62a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c62a8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c62a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c62ac: 0xc44c52a0  lwc1        $f12, 0x52A0($v0)
    ctx->pc = 0x2c62acu;
    { uint32_t bits = FAST_READ32(0x5C52A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c62b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c62b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c62b4: 0xc44e52a8  lwc1        $f14, 0x52A8($v0)
    ctx->pc = 0x2c62b4u;
    { uint32_t bits = FAST_READ32(0x5C52A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2c62b8: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x2C62B8u;
    SET_GPR_U32(ctx, 31, 0x2C62C0u);
    ctx->pc = 0x2C62BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C62B8u;
    // 0x2c62bc: 0xc46d52a4  lwc1        $f13, 0x52A4($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 21156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x2C62B8u, 0x2C62C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C62C0u;
label_2c62c0:
    // 0x2c62c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c62c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c62c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c62c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c62c8: 0x90455291  lbu         $a1, 0x5291($v0)
    ctx->pc = 0x2c62c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C5291u));
    // 0x2c62cc: 0x10a400ca  beq         $a1, $a0, . + 4 + (0xCA << 2)
    ctx->pc = 0x2C62CCu;
    {
        const bool branch_taken_0x2c62cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c62cc) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C62D4u;
    // 0x2c62d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c62d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c62d8: 0x90435292  lbu         $v1, 0x5292($v0)
    ctx->pc = 0x2c62d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C5292u));
    // 0x2c62dc: 0x5064003a  beql        $v1, $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C62DCu;
    {
        const bool branch_taken_0x2c62dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c62dc) {
            ctx->pc = 0x2C62E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C62DCu;
            // 0x2c62e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C63C8u;
            goto label_2c63c8;
        }
    }
    ctx->pc = 0x2C62E4u;
    // 0x2c62e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c62e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c62e8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C62E8u;
    {
        const bool branch_taken_0x2c62e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c62e8) {
            ctx->pc = 0x2C6344u;
            goto label_2c6344;
        }
    }
    ctx->pc = 0x2C62F0u;
    // 0x2c62f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C62F0u;
    {
        const bool branch_taken_0x2c62f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c62f0) {
            ctx->pc = 0x2C6300u;
            goto label_2c6300;
        }
    }
    ctx->pc = 0x2C62F8u;
    // 0x2c62f8: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x2C62F8u;
    {
        const bool branch_taken_0x2c62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c62f8) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C6300u;
label_2c6300:
    // 0x2c6300: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C6300u;
    {
        const bool branch_taken_0x2c6300 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c6300) {
            ctx->pc = 0x2C6328u;
            goto label_2c6328;
        }
    }
    ctx->pc = 0x2C6308u;
    // 0x2c6308: 0xc2e0828  jal         func_B820A0
    ctx->pc = 0x2C6308u;
    SET_GPR_U32(ctx, 31, 0x2C6310u);
    ctx->pc = 0xB820A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB820A0u, 0x2C6308u, 0x2C6310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6310u;
label_2c6310:
    // 0x2c6310: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C6310u;
    {
        const bool branch_taken_0x2c6310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6310) {
            ctx->pc = 0x2C6328u;
            goto label_2c6328;
        }
    }
    ctx->pc = 0x2C6318u;
    // 0x2c6318: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c6318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c631c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c631cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6320: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x2C6320u;
    {
        const bool branch_taken_0x2c6320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6320u;
        // 0x2c6324: 0xa0435291  sb          $v1, 0x5291($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 21137), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6320) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C6328u;
label_2c6328:
    // 0x2c6328: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c632c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c632cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c6330: 0xc44c52a4  lwc1        $f12, 0x52A4($v0)
    ctx->pc = 0x2c6330u;
    { uint32_t bits = FAST_READ32(0x5C52A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c6334: 0xc2e06d8  jal         func_B81B60
    ctx->pc = 0x2C6334u;
    SET_GPR_U32(ctx, 31, 0x2C633Cu);
    ctx->pc = 0x2C6338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6334u;
    // 0x2c6338: 0x248452b0  addiu       $a0, $a0, 0x52B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21168));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB81B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB81B60u, 0x2C6334u, 0x2C633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C633Cu;
label_2c633c:
    // 0x2c633c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x2C633Cu;
    {
        const bool branch_taken_0x2c633c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c633c) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C6344u;
label_2c6344:
    // 0x2c6344: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6348: 0x945052e0  lhu         $s0, 0x52E0($v0)
    ctx->pc = 0x2c6348u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5C52E0u));
    // 0x2c634c: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C634Cu;
    {
        const bool branch_taken_0x2c634c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c634c) {
            ctx->pc = 0x2C63A4u;
            goto label_2c63a4;
        }
    }
    ctx->pc = 0x2C6354u;
    // 0x2c6354: 0xc262190  jal         func_988640
    ctx->pc = 0x2C6354u;
    SET_GPR_U32(ctx, 31, 0x2C635Cu);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2C6354u, 0x2C635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C635Cu;
label_2c635c:
    // 0x2c635c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2c635cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c6360: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x2c6360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c6364: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2C6364u;
    {
        const bool branch_taken_0x2c6364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6364) {
            ctx->pc = 0x2C63A4u;
            goto label_2c63a4;
        }
    }
    ctx->pc = 0x2C636Cu;
    // 0x2c636c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c636cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6370: 0x3c034400  lui         $v1, 0x4400
    ctx->pc = 0x2c6370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17408 << 16));
    // 0x2c6374: 0xc44152a4  lwc1        $f1, 0x52A4($v0)
    ctx->pc = 0x2c6374u;
    { uint32_t bits = FAST_READ32(0x5C52A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c6378: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c6378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c637c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c637cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6380: 0x24a552b0  addiu       $a1, $a1, 0x52B0
    ctx->pc = 0x2c6380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21168));
    // 0x2c6384: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6388: 0x90445293  lbu         $a0, 0x5293($v0)
    ctx->pc = 0x2c6388u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5293u));
    // 0x2c638c: 0xc2e06ac  jal         func_B81AB0
    ctx->pc = 0x2C638Cu;
    SET_GPR_U32(ctx, 31, 0x2C6394u);
    ctx->pc = 0x2C6390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C638Cu;
    // 0x2c6390: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0xB81AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB81AB0u, 0x2C638Cu, 0x2C6394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6394u;
label_2c6394:
    // 0x2c6394: 0x3c03c3af  lui         $v1, 0xC3AF
    ctx->pc = 0x2c6394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50095 << 16));
    // 0x2c6398: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c639c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2C639Cu;
    {
        const bool branch_taken_0x2c639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C639Cu;
        // 0x2c63a0: 0xac4352b4  sw          $v1, 0x52B4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21172), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c639c) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C63A4u;
label_2c63a4:
    // 0x2c63a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c63a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c63a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c63a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c63ac: 0x90645293  lbu         $a0, 0x5293($v1)
    ctx->pc = 0x2c63acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5293u));
    // 0x2c63b0: 0xc44c52a4  lwc1        $f12, 0x52A4($v0)
    ctx->pc = 0x2c63b0u;
    { uint32_t bits = FAST_READ32(0x5C52A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c63b4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c63b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c63b8: 0xc2e06ac  jal         func_B81AB0
    ctx->pc = 0x2C63B8u;
    SET_GPR_U32(ctx, 31, 0x2C63C0u);
    ctx->pc = 0x2C63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C63B8u;
    // 0x2c63bc: 0x24a552b0  addiu       $a1, $a1, 0x52B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21168));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB81AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB81AB0u, 0x2C63B8u, 0x2C63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C63C0u;
label_2c63c0:
    // 0x2c63c0: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2C63C0u;
    {
        const bool branch_taken_0x2c63c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c63c0) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C63C8u;
label_2c63c8:
    // 0x2c63c8: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C63C8u;
    {
        const bool branch_taken_0x2c63c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c63c8) {
            ctx->pc = 0x2C6400u;
            goto label_2c6400;
        }
    }
    ctx->pc = 0x2C63D0u;
    // 0x2c63d0: 0xc2e0828  jal         func_B820A0
    ctx->pc = 0x2C63D0u;
    SET_GPR_U32(ctx, 31, 0x2C63D8u);
    ctx->pc = 0xB820A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB820A0u, 0x2C63D0u, 0x2C63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C63D8u;
label_2c63d8:
    // 0x2c63d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C63D8u;
    {
        const bool branch_taken_0x2c63d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c63d8) {
            ctx->pc = 0x2C6400u;
            goto label_2c6400;
        }
    }
    ctx->pc = 0x2C63E0u;
    // 0x2c63e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c63e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c63e4: 0x944252e0  lhu         $v0, 0x52E0($v0)
    ctx->pc = 0x2c63e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C52E0u));
    // 0x2c63e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C63E8u;
    {
        const bool branch_taken_0x2c63e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c63e8) {
            ctx->pc = 0x2C6400u;
            goto label_2c6400;
        }
    }
    ctx->pc = 0x2C63F0u;
    // 0x2c63f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c63f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c63f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c63f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c63f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2C63F8u;
    {
        const bool branch_taken_0x2c63f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C63F8u;
        // 0x2c63fc: 0xa0435291  sb          $v1, 0x5291($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 21137), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c63f8) {
            ctx->pc = 0x2C6440u;
            goto label_2c6440;
        }
    }
    ctx->pc = 0x2C6400u;
label_2c6400:
    // 0x2c6400: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x2c6400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c6404: 0x3c03c37a  lui         $v1, 0xC37A
    ctx->pc = 0x2c6404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50042 << 16));
    // 0x2c6408: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c6408u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c640c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c640cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6410: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x2c6410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c6414: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2c6414u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c6418: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2C6418u;
    {
        const bool branch_taken_0x2c6418 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6418u;
        // 0x2c641c: 0xe44252b0  swc1        $f2, 0x52B0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 21168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6418) {
            ctx->pc = 0x2C642Cu;
            goto label_2c642c;
        }
    }
    ctx->pc = 0x2C6420u;
    // 0x2c6420: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6424: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C6424u;
    {
        const bool branch_taken_0x2c6424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6424u;
        // 0x2c6428: 0xe44052b4  swc1        $f0, 0x52B4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 21172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6424) {
            ctx->pc = 0x2C6434u;
            goto label_2c6434;
        }
    }
    ctx->pc = 0x2C642Cu;
label_2c642c:
    // 0x2c642c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c642cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6430: 0xe44152b4  swc1        $f1, 0x52B4($v0)
    ctx->pc = 0x2c6430u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52B4u, _value); } while (0); }
label_2c6434:
    // 0x2c6434: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x2c6434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6438: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c643c: 0xe44052b8  swc1        $f0, 0x52B8($v0)
    ctx->pc = 0x2c643cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52B8u, _value); } while (0); }
label_2c6440:
    // 0x2c6440: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6444: 0x945052e0  lhu         $s0, 0x52E0($v0)
    ctx->pc = 0x2c6444u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5C52E0u));
    // 0x2c6448: 0x1200006b  beqz        $s0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2C6448u;
    {
        const bool branch_taken_0x2c6448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6448) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C6450u;
    // 0x2c6450: 0xc262190  jal         func_988640
    ctx->pc = 0x2C6450u;
    SET_GPR_U32(ctx, 31, 0x2C6458u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2C6450u, 0x2C6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6458u;
label_2c6458:
    // 0x2c6458: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2c6458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c645c: 0x16020066  bne         $s0, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x2C645Cu;
    {
        const bool branch_taken_0x2c645c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c645c) {
            ctx->pc = 0x2C65F8u;
            goto label_2c65f8;
        }
    }
    ctx->pc = 0x2C6464u;
    // 0x2c6464: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c6464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c6468: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c6468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c646c: 0x248452c0  addiu       $a0, $a0, 0x52C0
    ctx->pc = 0x2c646cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21184));
    // 0x2c6470: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c6470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c6474: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c6474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c6478: 0x24a552b0  addiu       $a1, $a1, 0x52B0
    ctx->pc = 0x2c6478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21168));
    // 0x2c647c: 0xc040f60  jal         func_103D80
    ctx->pc = 0x2C647Cu;
    SET_GPR_U32(ctx, 31, 0x2C6484u);
    ctx->pc = 0x2C6480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C647Cu;
    // 0x2c6480: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x2C647Cu, 0x2C6484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6484u;
label_2c6484:
    // 0x2c6484: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6488: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c648c: 0xc44c52c0  lwc1        $f12, 0x52C0($v0)
    ctx->pc = 0x2c648cu;
    { uint32_t bits = FAST_READ32(0x5C52C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c6490: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6494: 0xc44e52c8  lwc1        $f14, 0x52C8($v0)
    ctx->pc = 0x2c6494u;
    { uint32_t bits = FAST_READ32(0x5C52C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2c6498: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x2C6498u;
    SET_GPR_U32(ctx, 31, 0x2C64A0u);
    ctx->pc = 0x2C649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6498u;
    // 0x2c649c: 0xc46d52c4  lwc1        $f13, 0x52C4($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 21188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x2C6498u, 0x2C64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64A0u;
label_2c64a0:
    // 0x2c64a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c64a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c64a4: 0xc2e0634  jal         func_B818D0
    ctx->pc = 0x2C64A4u;
    SET_GPR_U32(ctx, 31, 0x2C64ACu);
    ctx->pc = 0x2C64A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C64A4u;
    // 0x2c64a8: 0xc44c52d0  lwc1        $f12, 0x52D0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 21200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB818D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB818D0u, 0x2C64A4u, 0x2C64ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64ACu;
label_2c64ac:
    // 0x2c64ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c64acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c64b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c64b4: 0xa0435292  sb          $v1, 0x5292($v0)
    ctx->pc = 0x2c64b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5292u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5292u, _value); } while (0);
    // 0x2c64b8: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2c64b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2c64bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c64c0: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2c64c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2c64c4: 0x904552e2  lbu         $a1, 0x52E2($v0)
    ctx->pc = 0x2c64c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C52E2u));
    // 0x2c64c8: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2c64c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2c64cc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c64ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c64d0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2c64d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2c64d4: 0x24e75140  addiu       $a3, $a3, 0x5140
    ctx->pc = 0x2c64d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20800));
    // 0x2c64d8: 0x25295000  addiu       $t1, $t1, 0x5000
    ctx->pc = 0x2c64d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 20480));
    // 0x2c64dc: 0x25085010  addiu       $t0, $t0, 0x5010
    ctx->pc = 0x2c64dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20496));
    // 0x2c64e0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2c64e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2c64e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c64e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c64e8: 0xa0855293  sb          $a1, 0x5293($a0)
    ctx->pc = 0x2c64e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C5293u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5293u, _value); } while (0);
    // 0x2c64ec: 0xa0435290  sb          $v1, 0x5290($v0)
    ctx->pc = 0x2c64ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5290u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5290u, _value); } while (0);
    // 0x2c64f0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2c64f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c64f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c64f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c64f8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c64f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c64fc: 0xc44052d4  lwc1        $f0, 0x52D4($v0)
    ctx->pc = 0x2c64fcu;
    { uint32_t bits = FAST_READ32(0x5C52D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6500: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c6500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6504: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6508: 0x904b5290  lbu         $t3, 0x5290($v0)
    ctx->pc = 0x2c6508u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)FAST_READ8(0x5C5290u));
    // 0x2c650c: 0xe46052d8  swc1        $f0, 0x52D8($v1)
    ctx->pc = 0x2c650cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52D8u, _value); } while (0); }
    // 0x2c6510: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c6510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c6514: 0xb5140  sll         $t2, $t3, 5
    ctx->pc = 0x2c6514u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x2c6518: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c6518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c651c: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x2c651cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2c6520: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x2c6520u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c6524: 0xb10c0  sll         $v0, $t3, 3
    ctx->pc = 0x2c6524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x2c6528: 0xe28021  addu        $s0, $a3, $v0
    ctx->pc = 0x2c6528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2c652c: 0x10a1021  addu        $v0, $t0, $t2
    ctx->pc = 0x2c652cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x2c6530: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x2c6530u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c6534: 0x7fa30070  sq          $v1, 0x70($sp)
    ctx->pc = 0x2c6534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 3));
    // 0x2c6538: 0xc040f60  jal         func_103D80
    ctx->pc = 0x2C6538u;
    SET_GPR_U32(ctx, 31, 0x2C6540u);
    ctx->pc = 0x2C653Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6538u;
    // 0x2c653c: 0x7e220000  sq          $v0, 0x0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x2C6538u, 0x2C6540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6540u;
label_2c6540:
    // 0x2c6540: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x2c6540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c6544: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c6544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c6548: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x2c6548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c654c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c654cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2c6550: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2c6550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2c6554: 0x3c084400  lui         $t0, 0x4400
    ctx->pc = 0x2c6554u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17408 << 16));
    // 0x2c6558: 0xc6040004  lwc1        $f4, 0x4($s0)
    ctx->pc = 0x2c6558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c655c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c655cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c6560: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x2c6560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c6564: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6568: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x2c6568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c656c: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2c656cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2c6570: 0xe44352a0  swc1        $f3, 0x52A0($v0)
    ctx->pc = 0x2c6570u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52A0u, _value); } while (0); }
    // 0x2c6574: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6578: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c657c: 0xe4c052ac  swc1        $f0, 0x52AC($a2)
    ctx->pc = 0x2c657cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52ACu, _value); } while (0); }
    // 0x2c6580: 0x90445293  lbu         $a0, 0x5293($v0)
    ctx->pc = 0x2c6580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5293u));
    // 0x2c6584: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x2c6584u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6588: 0xc6070000  lwc1        $f7, 0x0($s0)
    ctx->pc = 0x2c6588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2c658c: 0xe4a152a8  swc1        $f1, 0x52A8($a1)
    ctx->pc = 0x2c658cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52A8u, _value); } while (0); }
    // 0x2c6590: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c6590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c6594: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x2c6594u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2c6598: 0x24a552b0  addiu       $a1, $a1, 0x52B0
    ctx->pc = 0x2c6598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21168));
    // 0x2c659c: 0x4605201a  mula.s      $f4, $f5
    ctx->pc = 0x2c659cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x2c65a0: 0x46001301  sub.s       $f12, $f2, $f0
    ctx->pc = 0x2c65a0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2c65a4: 0x460638dc  madd.s      $f3, $f7, $f6
    ctx->pc = 0x2c65a4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[6]));
    // 0x2c65a8: 0xe46352d0  swc1        $f3, 0x52D0($v1)
    ctx->pc = 0x2c65a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52D0u, _value); } while (0); }
    // 0x2c65ac: 0xc2e06ac  jal         func_B81AB0
    ctx->pc = 0x2C65ACu;
    SET_GPR_U32(ctx, 31, 0x2C65B4u);
    ctx->pc = 0x2C65B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C65ACu;
    // 0x2c65b0: 0xe4e252a4  swc1        $f2, 0x52A4($a3) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 21156), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB81AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB81AB0u, 0x2C65ACu, 0x2C65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C65B4u;
label_2c65b4:
    // 0x2c65b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c65b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c65b8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c65b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2c65bc: 0xc46352b0  lwc1        $f3, 0x52B0($v1)
    ctx->pc = 0x2c65bcu;
    { uint32_t bits = FAST_READ32(0x5C52B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c65c0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c65c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c65c4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c65c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c65c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c65c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c65cc: 0xc46252b4  lwc1        $f2, 0x52B4($v1)
    ctx->pc = 0x2c65ccu;
    { uint32_t bits = FAST_READ32(0x5C52B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c65d0: 0xe4c352c0  swc1        $f3, 0x52C0($a2)
    ctx->pc = 0x2c65d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52C0u, _value); } while (0); }
    // 0x2c65d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c65d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c65d8: 0xc46152b8  lwc1        $f1, 0x52B8($v1)
    ctx->pc = 0x2c65d8u;
    { uint32_t bits = FAST_READ32(0x5C52B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c65dc: 0xe4a252c4  swc1        $f2, 0x52C4($a1)
    ctx->pc = 0x2c65dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52C4u, _value); } while (0); }
    // 0x2c65e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c65e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c65e4: 0xc46052bc  lwc1        $f0, 0x52BC($v1)
    ctx->pc = 0x2c65e4u;
    { uint32_t bits = FAST_READ32(0x5C52BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c65e8: 0xe48152c8  swc1        $f1, 0x52C8($a0)
    ctx->pc = 0x2c65e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52C8u, _value); } while (0); }
    // 0x2c65ec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c65ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c65f0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2C65F0u;
    {
        const bool branch_taken_0x2c65f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C65F0u;
        // 0x2c65f4: 0xe46052cc  swc1        $f0, 0x52CC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 21196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c65f0) {
            ctx->pc = 0x2C66B0u;
            goto label_2c66b0;
        }
    }
    ctx->pc = 0x2C65F8u;
label_2c65f8:
    // 0x2c65f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c65f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c65fc: 0x90425291  lbu         $v0, 0x5291($v0)
    ctx->pc = 0x2c65fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5291u));
    // 0x2c6600: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C6600u;
    {
        const bool branch_taken_0x2c6600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6600) {
            ctx->pc = 0x2C664Cu;
            goto label_2c664c;
        }
    }
    ctx->pc = 0x2C6608u;
    // 0x2c6608: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c660c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c660cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c6610: 0xc44352b0  lwc1        $f3, 0x52B0($v0)
    ctx->pc = 0x2c6610u;
    { uint32_t bits = FAST_READ32(0x5C52B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c6614: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c6614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c6618: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c661c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c661cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6620: 0xc44252b4  lwc1        $f2, 0x52B4($v0)
    ctx->pc = 0x2c6620u;
    { uint32_t bits = FAST_READ32(0x5C52B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c6624: 0xe4a352c0  swc1        $f3, 0x52C0($a1)
    ctx->pc = 0x2c6624u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52C0u, _value); } while (0); }
    // 0x2c6628: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c662c: 0xc44152b8  lwc1        $f1, 0x52B8($v0)
    ctx->pc = 0x2c662cu;
    { uint32_t bits = FAST_READ32(0x5C52B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c6630: 0xe48252c4  swc1        $f2, 0x52C4($a0)
    ctx->pc = 0x2c6630u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52C4u, _value); } while (0); }
    // 0x2c6634: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6638: 0xc44052bc  lwc1        $f0, 0x52BC($v0)
    ctx->pc = 0x2c6638u;
    { uint32_t bits = FAST_READ32(0x5C52BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c663c: 0xe46152c8  swc1        $f1, 0x52C8($v1)
    ctx->pc = 0x2c663cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C52C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C52C8u, _value); } while (0); }
    // 0x2c6640: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6644: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C6644u;
    {
        const bool branch_taken_0x2c6644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6644u;
        // 0x2c6648: 0xe44052cc  swc1        $f0, 0x52CC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 21196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6644) {
            ctx->pc = 0x2C6668u;
            goto label_2c6668;
        }
    }
    ctx->pc = 0x2C664Cu;
label_2c664c:
    // 0x2c664c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c664cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c6650: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c6650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c6654: 0x248452c0  addiu       $a0, $a0, 0x52C0
    ctx->pc = 0x2c6654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21184));
    // 0x2c6658: 0x24a552b0  addiu       $a1, $a1, 0x52B0
    ctx->pc = 0x2c6658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21168));
    // 0x2c665c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c665cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c6660: 0xc040f60  jal         func_103D80
    ctx->pc = 0x2C6660u;
    SET_GPR_U32(ctx, 31, 0x2C6668u);
    ctx->pc = 0x2C6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6660u;
    // 0x2c6664: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x2C6660u, 0x2C6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6668u;
label_2c6668:
    // 0x2c6668: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c666c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c666cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6670: 0xc44c52c0  lwc1        $f12, 0x52C0($v0)
    ctx->pc = 0x2c6670u;
    { uint32_t bits = FAST_READ32(0x5C52C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c6674: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6678: 0xc44e52c8  lwc1        $f14, 0x52C8($v0)
    ctx->pc = 0x2c6678u;
    { uint32_t bits = FAST_READ32(0x5C52C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2c667c: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x2C667Cu;
    SET_GPR_U32(ctx, 31, 0x2C6684u);
    ctx->pc = 0x2C6680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C667Cu;
    // 0x2c6680: 0xc46d52c4  lwc1        $f13, 0x52C4($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 21188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x2C667Cu, 0x2C6684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6684u;
label_2c6684:
    // 0x2c6684: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c6684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c6688: 0xc2e0634  jal         func_B818D0
    ctx->pc = 0x2C6688u;
    SET_GPR_U32(ctx, 31, 0x2C6690u);
    ctx->pc = 0x2C668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6688u;
    // 0x2c668c: 0xc44c52d0  lwc1        $f12, 0x52D0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 21200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB818D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB818D0u, 0x2C6688u, 0x2C6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6690u;
label_2c6690:
    // 0x2c6690: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6694: 0x90635291  lbu         $v1, 0x5291($v1)
    ctx->pc = 0x2c6694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C5291u));
    // 0x2c6698: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C6698u;
    {
        const bool branch_taken_0x2c6698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6698) {
            ctx->pc = 0x2C669Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6698u;
            // 0x2c669c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C66A8u;
            goto label_2c66a8;
        }
    }
    ctx->pc = 0x2C66A0u;
    // 0x2c66a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C66A0u;
    {
        const bool branch_taken_0x2c66a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C66A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C66A0u;
        // 0x2c66a4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c66a0) {
            ctx->pc = 0x2C66B4u;
            goto label_2c66b4;
        }
    }
    ctx->pc = 0x2C66A8u;
label_2c66a8:
    // 0x2c66a8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c66a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c66ac: 0xa0645291  sb          $a0, 0x5291($v1)
    ctx->pc = 0x2c66acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5291u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5291u, _value); } while (0);
label_2c66b0:
    // 0x2c66b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c66b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2c66b4:
    // 0x2c66b4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2c66b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2c66b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c66b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c66bc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2c66bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c66c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c66c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c66c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C66C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C66C4u;
        // 0x2c66c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C66C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C66CCu;
    // 0x2c66cc: 0x0  nop
    ctx->pc = 0x2c66ccu;
    // NOP
    // 0x2c66d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c66d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c66d4: 0xa46452e0  sh          $a0, 0x52E0($v1)
    ctx->pc = 0x2c66d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C52E0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C52E0u, _value); } while (0);
    // 0x2c66d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c66d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c66dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C66DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C66E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C66DCu;
        // 0x2c66e0: 0xa06552e2  sb          $a1, 0x52E2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21218), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C66DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C66E4u;
    // 0x2c66e4: 0x0  nop
    ctx->pc = 0x2c66e4u;
    // NOP
    // 0x2c66e8: 0x0  nop
    ctx->pc = 0x2c66e8u;
    // NOP
    // 0x2c66ec: 0x0  nop
    ctx->pc = 0x2c66ecu;
    // NOP
    // 0x2c66f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c66f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c66f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c66f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c66f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c66f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c66fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c66fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c6700: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c6700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c6704: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c6704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6708: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c6708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c670c: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2C670Cu;
    SET_GPR_U32(ctx, 31, 0x2C6714u);
    ctx->pc = 0x2C6710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C670Cu;
    // 0x2c6710: 0xa0405291  sb          $zero, 0x5291($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 21137), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2C670Cu, 0x2C6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6714u;
label_2c6714:
    // 0x2c6714: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2c6714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c6718: 0x24030354  addiu       $v1, $zero, 0x354
    ctx->pc = 0x2c6718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2c671c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2c671cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2c6720: 0x8f838190  lw          $v1, -0x7E70($gp)
    ctx->pc = 0x2c6720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2c6724: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2c6724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2c6728: 0x84630348  lh          $v1, 0x348($v1)
    ctx->pc = 0x2c6728u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 840)));
    // 0x2c672c: 0x18600084  blez        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x2C672Cu;
    {
        const bool branch_taken_0x2c672c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2c672c) {
            ctx->pc = 0x2C6940u;
            goto label_2c6940;
        }
    }
    ctx->pc = 0x2C6734u;
    // 0x2c6734: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c6734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6738: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c673c: 0xac64528c  sw          $a0, 0x528C($v1)
    ctx->pc = 0x2c673cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C528Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C528Cu, _value); } while (0);
label_2c6740:
    // 0x2c6740: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c6740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c6744: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6748: 0xa0905293  sb          $s0, 0x5293($a0)
    ctx->pc = 0x2c6748u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5C5293u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5293u, _value); } while (0);
    // 0x2c674c: 0x90635293  lbu         $v1, 0x5293($v1)
    ctx->pc = 0x2c674cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C5293u));
    // 0x2c6750: 0x1060007e  beqz        $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x2C6750u;
    {
        const bool branch_taken_0x2c6750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6750) {
            ctx->pc = 0x2C694Cu;
            goto label_2c694c;
        }
    }
    ctx->pc = 0x2C6758u;
    // 0x2c6758: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2c6758u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2c675c: 0x1020007b  beqz        $at, . + 4 + (0x7B << 2)
    ctx->pc = 0x2C675Cu;
    {
        const bool branch_taken_0x2c675c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c675c) {
            ctx->pc = 0x2C694Cu;
            goto label_2c694c;
        }
    }
    ctx->pc = 0x2C6764u;
label_2c6764:
    // 0x2c6764: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2c6764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2c6768: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c6768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c676c: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C676Cu;
    {
        const bool branch_taken_0x2c676c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c676c) {
            ctx->pc = 0x2C67F0u;
            goto label_2c67f0;
        }
    }
    ctx->pc = 0x2C6774u;
    // 0x2c6774: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c6774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c6778: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C6778u;
    {
        const bool branch_taken_0x2c6778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c6778) {
            ctx->pc = 0x2C67D4u;
            goto label_2c67d4;
        }
    }
    ctx->pc = 0x2C6780u;
    // 0x2c6780: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c6780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c6784: 0x1085000c  beq         $a0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C6784u;
    {
        const bool branch_taken_0x2c6784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c6784) {
            ctx->pc = 0x2C67B8u;
            goto label_2c67b8;
        }
    }
    ctx->pc = 0x2C678Cu;
    // 0x2c678c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c678cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6790: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C6790u;
    {
        const bool branch_taken_0x2c6790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c6790) {
            ctx->pc = 0x2C67A0u;
            goto label_2c67a0;
        }
    }
    ctx->pc = 0x2C6798u;
    // 0x2c6798: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2C6798u;
    {
        const bool branch_taken_0x2c6798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6798) {
            ctx->pc = 0x2C688Cu;
            goto label_2c688c;
        }
    }
    ctx->pc = 0x2C67A0u;
label_2c67a0:
    // 0x2c67a0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2c67a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c67a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c67a8: 0xa0645290  sb          $a0, 0x5290($v1)
    ctx->pc = 0x2c67a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5290u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5290u, _value); } while (0);
    // 0x2c67ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c67b0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2C67B0u;
    {
        const bool branch_taken_0x2c67b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C67B0u;
        // 0x2c67b4: 0xa0605292  sb          $zero, 0x5292($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21138), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c67b0) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C67B8u;
label_2c67b8:
    // 0x2c67b8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c67b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c67bc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c67c0: 0xa0645290  sb          $a0, 0x5290($v1)
    ctx->pc = 0x2c67c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5290u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5290u, _value); } while (0);
    // 0x2c67c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c67c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c67c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c67cc: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2C67CCu;
    {
        const bool branch_taken_0x2c67cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C67D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C67CCu;
        // 0x2c67d0: 0xa0645292  sb          $a0, 0x5292($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21138), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c67cc) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C67D4u;
label_2c67d4:
    // 0x2c67d4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2c67d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c67d8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c67dc: 0xa0645290  sb          $a0, 0x5290($v1)
    ctx->pc = 0x2c67dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5290u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5290u, _value); } while (0);
    // 0x2c67e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c67e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c67e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c67e8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2C67E8u;
    {
        const bool branch_taken_0x2c67e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C67E8u;
        // 0x2c67ec: 0xa0645292  sb          $a0, 0x5292($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21138), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c67e8) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C67F0u;
label_2c67f0:
    // 0x2c67f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c67f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c67f4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c67f8: 0xa0645292  sb          $a0, 0x5292($v1)
    ctx->pc = 0x2c67f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5292u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5292u, _value); } while (0);
    // 0x2c67fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c67fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6800: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c6800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c6804: 0x8c665288  lw          $a2, 0x5288($v1)
    ctx->pc = 0x2c6804u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C5288u));
    // 0x2c6808: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c6808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c680c: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x2c680cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c6810: 0x8c634ffc  lw          $v1, 0x4FFC($v1)
    ctx->pc = 0x2c6810u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x394FFCu));
    // 0x2c6814: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x2c6814u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2c6818: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x2C6818u;
    {
        const bool branch_taken_0x2c6818 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6818u;
        // 0x2c681c: 0xac855288  sw          $a1, 0x5288($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 21128), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6818) {
            ctx->pc = 0x2C6954u;
            goto label_2c6954;
        }
    }
    ctx->pc = 0x2C6820u;
label_2c6820:
    // 0x2c6820: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c6820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c6824: 0x10c40015  beq         $a2, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C6824u;
    {
        const bool branch_taken_0x2c6824 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c6824) {
            ctx->pc = 0x2C687Cu;
            goto label_2c687c;
        }
    }
    ctx->pc = 0x2C682Cu;
    // 0x2c682c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c682cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c6830: 0x10c3000e  beq         $a2, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2C6830u;
    {
        const bool branch_taken_0x2c6830 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c6830) {
            ctx->pc = 0x2C686Cu;
            goto label_2c686c;
        }
    }
    ctx->pc = 0x2C6838u;
    // 0x2c6838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c6838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c683c: 0x10c30008  beq         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C683Cu;
    {
        const bool branch_taken_0x2c683c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c683c) {
            ctx->pc = 0x2C6860u;
            goto label_2c6860;
        }
    }
    ctx->pc = 0x2C6844u;
    // 0x2c6844: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C6844u;
    {
        const bool branch_taken_0x2c6844 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6844) {
            ctx->pc = 0x2C6854u;
            goto label_2c6854;
        }
    }
    ctx->pc = 0x2C684Cu;
    // 0x2c684c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2C684Cu;
    {
        const bool branch_taken_0x2c684c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c684c) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C6854u;
label_2c6854:
    // 0x2c6854: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6858: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2C6858u;
    {
        const bool branch_taken_0x2c6858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6858u;
        // 0x2c685c: 0xa0605290  sb          $zero, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6858) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C6860u;
label_2c6860:
    // 0x2c6860: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6864: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2C6864u;
    {
        const bool branch_taken_0x2c6864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6864u;
        // 0x2c6868: 0xa0645290  sb          $a0, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6864) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C686Cu;
label_2c686c:
    // 0x2c686c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c686cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6870: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6874: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2C6874u;
    {
        const bool branch_taken_0x2c6874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6874u;
        // 0x2c6878: 0xa0645290  sb          $a0, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6874) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C687Cu;
label_2c687c:
    // 0x2c687c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c687cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c6880: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6884: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2C6884u;
    {
        const bool branch_taken_0x2c6884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6884u;
        // 0x2c6888: 0xa0645290  sb          $a0, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6884) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C688Cu;
label_2c688c:
    // 0x2c688c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c688cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6890: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c6890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c6894: 0x8c665284  lw          $a2, 0x5284($v1)
    ctx->pc = 0x2c6894u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C5284u));
    // 0x2c6898: 0xa0855292  sb          $a1, 0x5292($a0)
    ctx->pc = 0x2c6898u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C5292u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5292u, _value); } while (0);
    // 0x2c689c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c689cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c68a0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c68a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c68a4: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x2c68a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c68a8: 0x8c634ff8  lw          $v1, 0x4FF8($v1)
    ctx->pc = 0x2c68a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x394FF8u));
    // 0x2c68ac: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x2c68acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2c68b0: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C68B0u;
    {
        const bool branch_taken_0x2c68b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C68B0u;
        // 0x2c68b4: 0xac855284  sw          $a1, 0x5284($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 21124), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c68b0) {
            ctx->pc = 0x2C6960u;
            goto label_2c6960;
        }
    }
    ctx->pc = 0x2C68B8u;
label_2c68b8:
    // 0x2c68b8: 0x2cc10006  sltiu       $at, $a2, 0x6
    ctx->pc = 0x2c68b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c68bc: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C68BCu;
    {
        const bool branch_taken_0x2c68bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c68bc) {
            ctx->pc = 0x2C696Cu;
            goto label_2c696c;
        }
    }
    ctx->pc = 0x2C68C4u;
    // 0x2c68c4: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2c68c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2c68c8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2c68c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2c68cc: 0x2484cca0  addiu       $a0, $a0, -0x3360
    ctx->pc = 0x2c68ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954144));
    // 0x2c68d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c68d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c68d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c68d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c68d8: 0x600008  jr          $v1
    ctx->pc = 0x2C68D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C68E0u: goto label_2c68e0;
            case 0x2C68ECu: goto label_2c68ec;
            case 0x2C68FCu: goto label_2c68fc;
            case 0x2C690Cu: goto label_2c690c;
            case 0x2C691Cu: goto label_2c691c;
            case 0x2C692Cu: goto label_2c692c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C68D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C68E0u;
label_2c68e0:
    // 0x2c68e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c68e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c68e4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C68E4u;
    {
        const bool branch_taken_0x2c68e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C68E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C68E4u;
        // 0x2c68e8: 0xa0605290  sb          $zero, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c68e4) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C68ECu;
label_2c68ec:
    // 0x2c68ec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c68ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c68f0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c68f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c68f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C68F4u;
    {
        const bool branch_taken_0x2c68f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C68F4u;
        // 0x2c68f8: 0xa0645290  sb          $a0, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c68f4) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C68FCu;
label_2c68fc:
    // 0x2c68fc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2c68fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c6900: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6904: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C6904u;
    {
        const bool branch_taken_0x2c6904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6904u;
        // 0x2c6908: 0xa0645290  sb          $a0, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6904) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C690Cu;
label_2c690c:
    // 0x2c690c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c690cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6910: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6914: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C6914u;
    {
        const bool branch_taken_0x2c6914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6914u;
        // 0x2c6918: 0xa0645290  sb          $a0, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6914) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C691Cu;
label_2c691c:
    // 0x2c691c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c691cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c6920: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6924: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C6924u;
    {
        const bool branch_taken_0x2c6924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6924u;
        // 0x2c6928: 0xa0645290  sb          $a0, 0x5290($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21136), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6924) {
            ctx->pc = 0x2C6938u;
            goto label_2c6938;
        }
    }
    ctx->pc = 0x2C692Cu;
label_2c692c:
    // 0x2c692c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2c692cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c6930: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6934: 0xa0645290  sb          $a0, 0x5290($v1)
    ctx->pc = 0x2c6934u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5290u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5290u, _value); } while (0);
label_2c6938:
    // 0x2c6938: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2C6938u;
    {
        const bool branch_taken_0x2c6938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6938u;
        // 0x2c693c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6938) {
            ctx->pc = 0x2C6970u;
            goto label_2c6970;
        }
    }
    ctx->pc = 0x2C6940u;
label_2c6940:
    // 0x2c6940: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6944: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x2C6944u;
    {
        const bool branch_taken_0x2c6944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6944u;
        // 0x2c6948: 0xac60528c  sw          $zero, 0x528C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6944) {
            ctx->pc = 0x2C6740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6740;
        }
    }
    ctx->pc = 0x2C694Cu;
label_2c694c:
    // 0x2c694c: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x2C694Cu;
    {
        const bool branch_taken_0x2c694c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C694Cu;
        // 0x2c6950: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c694c) {
            ctx->pc = 0x2C6764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6764;
        }
    }
    ctx->pc = 0x2C6954u;
label_2c6954:
    // 0x2c6954: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6958: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2C6958u;
    {
        const bool branch_taken_0x2c6958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6958u;
        // 0x2c695c: 0xac605288  sw          $zero, 0x5288($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6958) {
            ctx->pc = 0x2C6820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6820;
        }
    }
    ctx->pc = 0x2C6960u;
label_2c6960:
    // 0x2c6960: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c6960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c6964: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2C6964u;
    {
        const bool branch_taken_0x2c6964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6964u;
        // 0x2c6968: 0xac605284  sw          $zero, 0x5284($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6964) {
            ctx->pc = 0x2C68B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c68b8;
        }
    }
    ctx->pc = 0x2C696Cu;
label_2c696c:
    // 0x2c696c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c696cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2c6970:
    // 0x2c6970: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c6970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c6974: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c6974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c6978: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6978u;
        // 0x2c697c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6980u;
label_2c6980:
    // 0x2c6980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c6980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c6984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c6984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c6988: 0xc0682b4  jal         func_1A0AD0
    ctx->pc = 0x2C6988u;
    SET_GPR_U32(ctx, 31, 0x2C6990u);
    ctx->pc = 0x1A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0AD0u, 0x2C6988u, 0x2C6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6990u;
label_2c6990:
    // 0x2c6990: 0x8f83a06c  lw          $v1, -0x5F94($gp)
    ctx->pc = 0x2c6990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942828)));
    // 0x2c6994: 0x50600016  beql        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C6994u;
    {
        const bool branch_taken_0x2c6994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c6994) {
            ctx->pc = 0x2C6998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6994u;
            // 0x2c6998: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C69F0u;
            goto label_2c69f0;
        }
    }
    ctx->pc = 0x2C699Cu;
label_2c699c:
    // 0x2c699c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c699cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c69a0: 0x8f86a070  lw          $a2, -0x5F90($gp)
    ctx->pc = 0x2c69a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942832)));
    // 0x2c69a4: 0x8c634ff8  lw          $v1, 0x4FF8($v1)
    ctx->pc = 0x2c69a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x394FF8u));
    // 0x2c69a8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c69a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c69ac: 0xac865280  sw          $a2, 0x5280($a0)
    ctx->pc = 0x2c69acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C5280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5280u, _value); } while (0);
    // 0x2c69b0: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x2c69b0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x2c69b4: 0x2810  mfhi        $a1
    ctx->pc = 0x2c69b4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2c69b8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c69b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c69bc: 0x8c634ffc  lw          $v1, 0x4FFC($v1)
    ctx->pc = 0x2c69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x394FFCu));
    // 0x2c69c0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c69c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c69c4: 0xac855284  sw          $a1, 0x5284($a0)
    ctx->pc = 0x2c69c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C5284u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5284u, _value); } while (0);
    // 0x2c69c8: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x2c69c8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x2c69cc: 0x2810  mfhi        $a1
    ctx->pc = 0x2c69ccu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2c69d0: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2c69d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c69d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c69d8: 0x2c812710  sltiu       $at, $a0, 0x2710
    ctx->pc = 0x2c69d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
    // 0x2c69dc: 0xaf84a070  sw          $a0, -0x5F90($gp)
    ctx->pc = 0x2c69dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942832), GPR_U32(ctx, 4));
    // 0x2c69e0: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2C69E0u;
    {
        const bool branch_taken_0x2c69e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69E0u;
        // 0x2c69e4: 0xac655288  sw          $a1, 0x5288($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21128), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69e0) {
            ctx->pc = 0x2C6A0Cu;
            goto label_2c6a0c;
        }
    }
    ctx->pc = 0x2C69E8u;
label_2c69e8:
    // 0x2c69e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C69E8u;
    {
        const bool branch_taken_0x2c69e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C69ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C69E8u;
        // 0x2c69ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c69e8) {
            ctx->pc = 0x2C6A14u;
            goto label_2c6a14;
        }
    }
    ctx->pc = 0x2C69F0u;
label_2c69f0:
    // 0x2c69f0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2C69F0u;
    SET_GPR_U32(ctx, 31, 0x2C69F8u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2C69F0u, 0x2C69F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C69F8u;
label_2c69f8:
    // 0x2c69f8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2c69f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c69fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c69fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6a00: 0xaf84a070  sw          $a0, -0x5F90($gp)
    ctx->pc = 0x2c6a00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942832), GPR_U32(ctx, 4));
    // 0x2c6a04: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2C6A04u;
    {
        const bool branch_taken_0x2c6a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A04u;
        // 0x2c6a08: 0xaf83a06c  sw          $v1, -0x5F94($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942828), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6a04) {
            ctx->pc = 0x2C699Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c699c;
        }
    }
    ctx->pc = 0x2C6A0Cu;
label_2c6a0c:
    // 0x2c6a0c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2C6A0Cu;
    {
        const bool branch_taken_0x2c6a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A0Cu;
        // 0x2c6a10: 0xaf80a070  sw          $zero, -0x5F90($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942832), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6a0c) {
            ctx->pc = 0x2C69E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c69e8;
        }
    }
    ctx->pc = 0x2C6A14u;
label_2c6a14:
    // 0x2c6a14: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6A14u;
        // 0x2c6a18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6A1Cu;
    // 0x2c6a1c: 0x0  nop
    ctx->pc = 0x2c6a1cu;
    // NOP
    // 0x2c6a20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2c6a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2c6a24: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2c6a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2c6a28: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2c6a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2c6a2c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2c6a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2c6a30: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2c6a30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6a34: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2c6a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2c6a38: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2c6a38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6a3c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2c6a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2c6a40: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2c6a40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6a44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c6a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c6a48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c6a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c6a4c: 0xafa50098  sw          $a1, 0x98($sp)
    ctx->pc = 0x2c6a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 5));
    // 0x2c6a50: 0x87b10098  lh          $s1, 0x98($sp)
    ctx->pc = 0x2c6a50u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2c6a54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c6a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c6a58: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2c6a58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2c6a5c: 0x87b2009a  lh          $s2, 0x9A($sp)
    ctx->pc = 0x2c6a5cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x2c6a60: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2c6a60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2c6a64: 0xafa6009c  sw          $a2, 0x9C($sp)
    ctx->pc = 0x2c6a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 6));
    // 0x2c6a68: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2c6a68u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2c6a6c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x2c6a6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x2c6a70: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c6a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c6a74: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x2c6a74u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6a78: 0x0  nop
    ctx->pc = 0x2c6a78u;
    // NOP
    // 0x2c6a7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c6a7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6a80: 0x24b00002  addiu       $s0, $a1, 0x2
    ctx->pc = 0x2c6a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x2c6a84: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2c6a84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c6a88: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x2c6a88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2c6a8c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c6a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c6a90: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x2c6a90u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6a94: 0x0  nop
    ctx->pc = 0x2c6a94u;
    // NOP
    // 0x2c6a98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c6a98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2c6a9c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2c6a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x2c6aa0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c6aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c6aa4: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2C6AA4u;
    {
        const bool branch_taken_0x2c6aa4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6AA4u;
        // 0x2c6aa8: 0xe4600008  swc1        $f0, 0x8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6aa4) {
            ctx->pc = 0x2C6AD4u;
            goto label_2c6ad4;
        }
    }
    ctx->pc = 0x2C6AACu;
    // 0x2c6aac: 0x93a6009c  lbu         $a2, 0x9C($sp)
    ctx->pc = 0x2c6aacu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
label_2c6ab0:
    // 0x2c6ab0: 0x93a5009d  lbu         $a1, 0x9D($sp)
    ctx->pc = 0x2c6ab0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 157)));
    // 0x2c6ab4: 0x93a4009e  lbu         $a0, 0x9E($sp)
    ctx->pc = 0x2c6ab4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x2c6ab8: 0x93a3009f  lbu         $v1, 0x9F($sp)
    ctx->pc = 0x2c6ab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x2c6abc: 0xa2a60004  sb          $a2, 0x4($s5)
    ctx->pc = 0x2c6abcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x2c6ac0: 0xa2a50005  sb          $a1, 0x5($s5)
    ctx->pc = 0x2c6ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x2c6ac4: 0xa2a40006  sb          $a0, 0x6($s5)
    ctx->pc = 0x2c6ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c6ac8: 0xa2a30007  sb          $v1, 0x7($s5)
    ctx->pc = 0x2c6ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x2c6acc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2C6ACCu;
    {
        const bool branch_taken_0x2c6acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6ACCu;
        // 0x2c6ad0: 0xaeb60014  sw          $s6, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6acc) {
            ctx->pc = 0x2C6B80u;
            goto label_2c6b80;
        }
    }
    ctx->pc = 0x2C6AD4u;
label_2c6ad4:
    // 0x2c6ad4: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x2c6ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2c6ad8:
    // 0x2c6ad8: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x2c6ad8u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6adc: 0x3c0340c9  lui         $v1, 0x40C9
    ctx->pc = 0x2c6adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16585 << 16));
    // 0x2c6ae0: 0x2602fffe  addiu       $v0, $s0, -0x2
    ctx->pc = 0x2c6ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x2c6ae4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x2c6ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x2c6ae8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c6ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6aec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c6aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6af0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2c6af0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c6af4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c6af4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2c6af8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c6af8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2c6afc: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x2c6afcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2c6b00: 0x0  nop
    ctx->pc = 0x2c6b00u;
    // NOP
    // 0x2c6b04: 0x0  nop
    ctx->pc = 0x2c6b04u;
    // NOP
    // 0x2c6b08: 0xc047466  jal         func_11D198
    ctx->pc = 0x2C6B08u;
    SET_GPR_U32(ctx, 31, 0x2C6B10u);
    ctx->pc = 0x2C6B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B08u;
    // 0x2c6b0c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2C6B08u, 0x2C6B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B10u;
label_2c6b10:
    // 0x2c6b10: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x2c6b10u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c6b14: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x2c6b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6b18: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c6b18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6b1c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c6b1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2c6b20: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2c6b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2c6b24: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2c6b24u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2c6b28: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x2c6b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x2c6b2c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2c6b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2c6b30: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x2c6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6b34: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2c6b34u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2c6b38: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2c6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2c6b3c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x2C6B3Cu;
    SET_GPR_U32(ctx, 31, 0x2C6B44u);
    ctx->pc = 0x2C6B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6B3Cu;
    // 0x2c6b40: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x2C6B3Cu, 0x2C6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6B44u;
label_2c6b44:
    // 0x2c6b44: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x2c6b44u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c6b48: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x2c6b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6b4c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2c6b4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2c6b50: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c6b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2c6b54: 0x290182a  slt         $v1, $s4, $s0
    ctx->pc = 0x2c6b54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c6b58: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x2c6b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x2c6b5c: 0x26730018  addiu       $s3, $s3, 0x18
    ctx->pc = 0x2c6b5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x2c6b60: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c6b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6b64: 0x0  nop
    ctx->pc = 0x2c6b64u;
    // NOP
    // 0x2c6b68: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2c6b68u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2c6b6c: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x2c6b6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x2c6b70: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2C6B70u;
    {
        const bool branch_taken_0x2c6b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B70u;
        // 0x2c6b74: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b70) {
            ctx->pc = 0x2C6AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6ad8;
        }
    }
    ctx->pc = 0x2C6B78u;
    // 0x2c6b78: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x2C6B78u;
    {
        const bool branch_taken_0x2c6b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6B78u;
        // 0x2c6b7c: 0x93a6009c  lbu         $a2, 0x9C($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6b78) {
            ctx->pc = 0x2C6AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6ab0;
        }
    }
    ctx->pc = 0x2C6B80u;
label_2c6b80:
    // 0x2c6b80: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2c6b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c6b84: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2c6b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2c6b88: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2c6b88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c6b8c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2c6b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c6b90: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2c6b90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c6b94: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2c6b94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c6b98: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2c6b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c6b9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c6b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c6ba0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c6ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c6ba4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c6ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c6ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6BA8u;
        // 0x2c6bac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6BB0u;
label_2c6bb0:
    // 0x2c6bb0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2c6bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2c6bb4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2c6bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2c6bb8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2c6bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x2c6bbc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2c6bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2c6bc0: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2c6bc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6bc4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2c6bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2c6bc8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2c6bc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6bcc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2c6bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2c6bd0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c6bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c6bd4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c6bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c6bd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c6bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c6bdc: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x2c6bdcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2c6be0: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x2c6be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
    // 0x2c6be4: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x2c6be4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2c6be8: 0xafa600a8  sw          $a2, 0xA8($sp)
    ctx->pc = 0x2c6be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
    // 0x2c6bec: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x2c6becu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2c6bf0: 0x87a900aa  lh          $t1, 0xAA($sp)
    ctx->pc = 0x2c6bf0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x2c6bf4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2c6bf4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2c6bf8: 0x87b100a6  lh          $s1, 0xA6($sp)
    ctx->pc = 0x2c6bf8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 166)));
    // 0x2c6bfc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2c6bfcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2c6c00: 0x87b000a4  lh          $s0, 0xA4($sp)
    ctx->pc = 0x2c6c00u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x2c6c04: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2c6c04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2c6c08: 0xafa700ac  sw          $a3, 0xAC($sp)
    ctx->pc = 0x2c6c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 7));
    // 0x2c6c0c: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x2c6c0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2c6c10: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C6C10u;
    {
        const bool branch_taken_0x2c6c10 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2C6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C10u;
        // 0x2c6c14: 0x46006606  mov.s       $f24, $f12 (Delay Slot)
        ctx->f[24] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6c10) {
            ctx->pc = 0x2C6C24u;
            goto label_2c6c24;
        }
    }
    ctx->pc = 0x2C6C18u;
    // 0x2c6c18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c6c18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6c1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C6C1Cu;
    {
        const bool branch_taken_0x2c6c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C1Cu;
        // 0x2c6c20: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6c1c) {
            ctx->pc = 0x2C6C40u;
            goto label_2c6c40;
        }
    }
    ctx->pc = 0x2C6C24u;
label_2c6c24:
    // 0x2c6c24: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2c6c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2c6c28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c6c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c6c2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2c6c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2c6c30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c6c30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6c34: 0x0  nop
    ctx->pc = 0x2c6c34u;
    // NOP
    // 0x2c6c38: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2c6c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6c3c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2c6c3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2c6c40:
    // 0x2c6c40: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2c6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2c6c44: 0x119c3c  dsll32      $s3, $s1, 16
    ctx->pc = 0x2c6c44u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2c6c48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c6c48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6c4c: 0x9943c  dsll32      $s2, $t1, 16
    ctx->pc = 0x2c6c4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) << (32 + 16));
    // 0x2c6c50: 0x87a800a8  lh          $t0, 0xA8($sp)
    ctx->pc = 0x2c6c50u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2c6c54: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2c6c54u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x2c6c58: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x2c6c58u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2c6c5c: 0x87a700a4  lh          $a3, 0xA4($sp)
    ctx->pc = 0x2c6c5cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x2c6c60: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2c6c60u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2c6c64: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c6c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c6c68: 0x2532023  subu        $a0, $s2, $s3
    ctx->pc = 0x2c6c68u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x2c6c6c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c6c70: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x2c6c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x2c6c74: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x2c6c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x2c6c78: 0x1072823  subu        $a1, $t0, $a3
    ctx->pc = 0x2c6c78u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2c6c7c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x2c6c7cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6c80: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2c6c80u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6c84: 0x0  nop
    ctx->pc = 0x2c6c84u;
    // NOP
    // 0x2c6c88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c6c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6c8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c6c8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2c6c90: 0x46020d43  div.s       $f21, $f1, $f2
    ctx->pc = 0x2c6c90u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x2c6c94: 0x46020583  div.s       $f22, $f0, $f2
    ctx->pc = 0x2c6c94u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x2c6c98: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x2c6c98u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6c9c: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x2c6c9cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6ca0: 0x0  nop
    ctx->pc = 0x2c6ca0u;
    // NOP
    // 0x2c6ca4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c6ca4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6ca8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c6ca8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2c6cac: 0xe7a100c8  swc1        $f1, 0xC8($sp)
    ctx->pc = 0x2c6cacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x2c6cb0: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x2c6cb0u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6cb4: 0x0  nop
    ctx->pc = 0x2c6cb4u;
    // NOP
    // 0x2c6cb8: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x2c6cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2c6cbc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c6cbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6cc0: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x2c6cc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x2c6cc4: 0xc4605190  lwc1        $f0, 0x5190($v1)
    ctx->pc = 0x2c6cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6cc8: 0xdfa500c0  ld          $a1, 0xC0($sp)
    ctx->pc = 0x2c6cc8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2c6ccc: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x2c6cccu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6cd0: 0x0  nop
    ctx->pc = 0x2c6cd0u;
    // NOP
    // 0x2c6cd4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c6cd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6cd8: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x2c6cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2c6cdc: 0xc4405198  lwc1        $f0, 0x5198($v0)
    ctx->pc = 0x2c6cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c6ce0: 0xe7a100cc  swc1        $f1, 0xCC($sp)
    ctx->pc = 0x2c6ce0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x2c6ce4: 0xdfa400c8  ld          $a0, 0xC8($sp)
    ctx->pc = 0x2c6ce4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x2c6ce8: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x2c6ce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x2c6cec: 0xdfa700b0  ld          $a3, 0xB0($sp)
    ctx->pc = 0x2c6cecu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2c6cf0: 0xc3293fc  jal         func_CA4FF0
    ctx->pc = 0x2C6CF0u;
    SET_GPR_U32(ctx, 31, 0x2C6CF8u);
    ctx->pc = 0x2C6CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6CF0u;
    // 0x2c6cf4: 0xdfa600b8  ld          $a2, 0xB8($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA4FF0u, 0x2C6CF0u, 0x2C6CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6CF8u;
label_2c6cf8:
    // 0x2c6cf8: 0x272082a  slt         $at, $s3, $s2
    ctx->pc = 0x2c6cf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2c6cfc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C6CFCu;
    {
        const bool branch_taken_0x2c6cfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6CFCu;
        // 0x2c6d00: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6cfc) {
            ctx->pc = 0x2C6D14u;
            goto label_2c6d14;
        }
    }
    ctx->pc = 0x2C6D04u;
    // 0x2c6d04: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x2c6d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x2c6d08: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2c6d08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6d0c: 0x0  nop
    ctx->pc = 0x2c6d0cu;
    // NOP
    // 0x2c6d10: 0x460105c2  mul.s       $f23, $f0, $f1
    ctx->pc = 0x2c6d10u;
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2c6d14:
    // 0x2c6d14: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x2c6d14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x2c6d18: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c6d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2c6d1c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2c6d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2c6d20: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2c6d20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2c6d24: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C6D24u;
    {
        const bool branch_taken_0x2c6d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D24u;
        // 0x2c6d28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6d24) {
            ctx->pc = 0x2C6D54u;
            goto label_2c6d54;
        }
    }
    ctx->pc = 0x2C6D2Cu;
    // 0x2c6d2c: 0x93a600ac  lbu         $a2, 0xAC($sp)
    ctx->pc = 0x2c6d2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
label_2c6d30:
    // 0x2c6d30: 0x93a500ad  lbu         $a1, 0xAD($sp)
    ctx->pc = 0x2c6d30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 173)));
    // 0x2c6d34: 0x93a400ae  lbu         $a0, 0xAE($sp)
    ctx->pc = 0x2c6d34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x2c6d38: 0x93a300af  lbu         $v1, 0xAF($sp)
    ctx->pc = 0x2c6d38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x2c6d3c: 0xa2a60004  sb          $a2, 0x4($s5)
    ctx->pc = 0x2c6d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x2c6d40: 0xa2a50005  sb          $a1, 0x5($s5)
    ctx->pc = 0x2c6d40u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x2c6d44: 0xa2a40006  sb          $a0, 0x6($s5)
    ctx->pc = 0x2c6d44u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c6d48: 0xa2a30007  sb          $v1, 0x7($s5)
    ctx->pc = 0x2c6d48u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x2c6d4c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2C6D4Cu;
    {
        const bool branch_taken_0x2c6d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D4Cu;
        // 0x2c6d50: 0xaeb60014  sw          $s6, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6d4c) {
            ctx->pc = 0x2C6E54u;
            goto label_2c6e54;
        }
    }
    ctx->pc = 0x2C6D54u;
label_2c6d54:
    // 0x2c6d54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2c6d54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6d58: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c6d58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c6d5c:
    // 0x2c6d5c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x2c6d5cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6d60: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x2c6d60u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6d64: 0x0  nop
    ctx->pc = 0x2c6d64u;
    // NOP
    // 0x2c6d68: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x2c6d68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2c6d6c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2c6d6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6d70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c6d70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6d74: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2c6d74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2c6d78: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c6d78u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2c6d7c: 0xc047466  jal         func_11D198
    ctx->pc = 0x2C6D7Cu;
    SET_GPR_U32(ctx, 31, 0x2C6D84u);
    ctx->pc = 0x2C6D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6D7Cu;
    // 0x2c6d80: 0x4602ad1c  madd.s      $f20, $f21, $f2 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2C6D7Cu, 0x2C6D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6D84u;
label_2c6d84:
    // 0x2c6d84: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x2c6d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6d88: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2c6d88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c6d8c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x2c6d8cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6d90: 0x46141018  adda.s      $f2, $f20
    ctx->pc = 0x2c6d90u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[20]));
    // 0x2c6d94: 0x4600c01c  madd.s      $f0, $f24, $f0
    ctx->pc = 0x2c6d94u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[24], ctx->f[0]));
    // 0x2c6d98: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c6d98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c6d9c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c6d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c6da0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2c6da0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2c6da4: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x2c6da4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c6da8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x2c6da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6dac: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2c6dacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2c6db0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c6db0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2c6db4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c6db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c6db8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2c6db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2c6dbc: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2c6dbcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2c6dc0: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x2C6DC0u;
    SET_GPR_U32(ctx, 31, 0x2C6DC8u);
    ctx->pc = 0x2C6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6DC0u;
    // 0x2c6dc4: 0x4601b65c  madd.s      $f25, $f22, $f1 (Delay Slot)
    ctx->f[25] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x2C6DC0u, 0x2C6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6DC8u;
label_2c6dc8:
    // 0x2c6dc8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x2c6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6dcc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c6dccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6dd0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2c6dd0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2c6dd4: 0x46190818  adda.s      $f1, $f25
    ctx->pc = 0x2c6dd4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[25]));
    // 0x2c6dd8: 0x4600c01c  madd.s      $f0, $f24, $f0
    ctx->pc = 0x2c6dd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[24], ctx->f[0]));
    // 0x2c6ddc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c6de0: 0xc047466  jal         func_11D198
    ctx->pc = 0x2C6DE0u;
    SET_GPR_U32(ctx, 31, 0x2C6DE8u);
    ctx->pc = 0x2C6DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6DE0u;
    // 0x2c6de4: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2C6DE0u, 0x2C6DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6DE8u;
label_2c6de8:
    // 0x2c6de8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x2c6de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6dec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c6decu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6df0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2c6df0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2c6df4: 0x46140818  adda.s      $f1, $f20
    ctx->pc = 0x2c6df4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[20]));
    // 0x2c6df8: 0x4600c01d  msub.s      $f0, $f24, $f0
    ctx->pc = 0x2c6df8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[24], ctx->f[0]));
    // 0x2c6dfc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c6dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c6e00: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x2c6e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x2c6e04: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x2c6e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6e08: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c6e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c6e0c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x2C6E0Cu;
    SET_GPR_U32(ctx, 31, 0x2C6E14u);
    ctx->pc = 0x2C6E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6E0Cu;
    // 0x2c6e10: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x2C6E0Cu, 0x2C6E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6E14u;
label_2c6e14:
    // 0x2c6e14: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x2c6e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2c6e18: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c6e18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c6e1c: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x2c6e1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x2c6e20: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2c6e20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2c6e24: 0x46190818  adda.s      $f1, $f25
    ctx->pc = 0x2c6e24u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[25]));
    // 0x2c6e28: 0x4600c01d  msub.s      $f0, $f24, $f0
    ctx->pc = 0x2c6e28u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[24], ctx->f[0]));
    // 0x2c6e2c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2c6e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2c6e30: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x2c6e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x2c6e34: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x2c6e34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x2c6e38: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2c6e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2c6e3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2c6e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2c6e40: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x2c6e40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2c6e44: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x2C6E44u;
    {
        const bool branch_taken_0x2c6e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E44u;
        // 0x2c6e48: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6e44) {
            ctx->pc = 0x2C6D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6d5c;
        }
    }
    ctx->pc = 0x2C6E4Cu;
    // 0x2c6e4c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2C6E4Cu;
    {
        const bool branch_taken_0x2c6e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E4Cu;
        // 0x2c6e50: 0x93a600ac  lbu         $a2, 0xAC($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6e4c) {
            ctx->pc = 0x2C6D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c6d30;
        }
    }
    ctx->pc = 0x2C6E54u;
label_2c6e54:
    // 0x2c6e54: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2c6e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c6e58: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x2c6e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x2c6e5c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x2c6e5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c6e60: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x2c6e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x2c6e64: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2c6e64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c6e68: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x2c6e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2c6e6c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2c6e6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c6e70: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2c6e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2c6e74: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2c6e74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c6e78: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2c6e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2c6e7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c6e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c6e80: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2c6e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c6e84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c6e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c6e88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c6e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c6e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E8Cu;
        // 0x2c6e90: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6E94u;
    // 0x2c6e94: 0x0  nop
    ctx->pc = 0x2c6e94u;
    // NOP
    // 0x2c6e98: 0x0  nop
    ctx->pc = 0x2c6e98u;
    // NOP
    // 0x2c6e9c: 0x0  nop
    ctx->pc = 0x2c6e9cu;
    // NOP
    ctx->pc = 0x2c6ea0u;
}

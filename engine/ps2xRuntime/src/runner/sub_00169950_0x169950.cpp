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

// Function: sub_00169950
// Address: 0x169950 - 0x169ac0
void sub_00169950_0x169950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169950_0x169950");
#endif

    switch (ctx->pc) {
        case 0x169950u: goto label_169950;
        case 0x169954u: goto label_169954;
        case 0x169958u: goto label_169958;
        case 0x16995cu: goto label_16995c;
        case 0x169960u: goto label_169960;
        case 0x169964u: goto label_169964;
        case 0x169968u: goto label_169968;
        case 0x16996cu: goto label_16996c;
        case 0x169970u: goto label_169970;
        case 0x169974u: goto label_169974;
        case 0x169978u: goto label_169978;
        case 0x16997cu: goto label_16997c;
        case 0x169980u: goto label_169980;
        case 0x169984u: goto label_169984;
        case 0x169988u: goto label_169988;
        case 0x16998cu: goto label_16998c;
        case 0x169990u: goto label_169990;
        case 0x169994u: goto label_169994;
        case 0x169998u: goto label_169998;
        case 0x16999cu: goto label_16999c;
        case 0x1699a0u: goto label_1699a0;
        case 0x1699a4u: goto label_1699a4;
        case 0x1699a8u: goto label_1699a8;
        case 0x1699acu: goto label_1699ac;
        case 0x1699b0u: goto label_1699b0;
        case 0x1699b4u: goto label_1699b4;
        case 0x1699b8u: goto label_1699b8;
        case 0x1699bcu: goto label_1699bc;
        case 0x1699c0u: goto label_1699c0;
        case 0x1699c4u: goto label_1699c4;
        case 0x1699c8u: goto label_1699c8;
        case 0x1699ccu: goto label_1699cc;
        case 0x1699d0u: goto label_1699d0;
        case 0x1699d4u: goto label_1699d4;
        case 0x1699d8u: goto label_1699d8;
        case 0x1699dcu: goto label_1699dc;
        case 0x1699e0u: goto label_1699e0;
        case 0x1699e4u: goto label_1699e4;
        case 0x1699e8u: goto label_1699e8;
        case 0x1699ecu: goto label_1699ec;
        case 0x1699f0u: goto label_1699f0;
        case 0x1699f4u: goto label_1699f4;
        case 0x1699f8u: goto label_1699f8;
        case 0x1699fcu: goto label_1699fc;
        case 0x169a00u: goto label_169a00;
        case 0x169a04u: goto label_169a04;
        case 0x169a08u: goto label_169a08;
        case 0x169a0cu: goto label_169a0c;
        case 0x169a10u: goto label_169a10;
        case 0x169a14u: goto label_169a14;
        case 0x169a18u: goto label_169a18;
        case 0x169a1cu: goto label_169a1c;
        case 0x169a20u: goto label_169a20;
        case 0x169a24u: goto label_169a24;
        case 0x169a28u: goto label_169a28;
        case 0x169a2cu: goto label_169a2c;
        case 0x169a30u: goto label_169a30;
        case 0x169a34u: goto label_169a34;
        case 0x169a38u: goto label_169a38;
        case 0x169a3cu: goto label_169a3c;
        case 0x169a40u: goto label_169a40;
        case 0x169a44u: goto label_169a44;
        case 0x169a48u: goto label_169a48;
        case 0x169a4cu: goto label_169a4c;
        case 0x169a50u: goto label_169a50;
        case 0x169a54u: goto label_169a54;
        case 0x169a58u: goto label_169a58;
        case 0x169a5cu: goto label_169a5c;
        case 0x169a60u: goto label_169a60;
        case 0x169a64u: goto label_169a64;
        case 0x169a68u: goto label_169a68;
        case 0x169a6cu: goto label_169a6c;
        case 0x169a70u: goto label_169a70;
        case 0x169a74u: goto label_169a74;
        case 0x169a78u: goto label_169a78;
        case 0x169a7cu: goto label_169a7c;
        case 0x169a80u: goto label_169a80;
        case 0x169a84u: goto label_169a84;
        case 0x169a88u: goto label_169a88;
        case 0x169a8cu: goto label_169a8c;
        case 0x169a90u: goto label_169a90;
        case 0x169a94u: goto label_169a94;
        case 0x169a98u: goto label_169a98;
        case 0x169a9cu: goto label_169a9c;
        case 0x169aa0u: goto label_169aa0;
        case 0x169aa4u: goto label_169aa4;
        case 0x169aa8u: goto label_169aa8;
        case 0x169aacu: goto label_169aac;
        case 0x169ab0u: goto label_169ab0;
        case 0x169ab4u: goto label_169ab4;
        case 0x169ab8u: goto label_169ab8;
        case 0x169abcu: goto label_169abc;
        default: break;
    }

    ctx->pc = 0x169950u;

label_169950:
    // 0x169950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_169954:
    // 0x169954: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x169954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_169958:
    // 0x169958: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16995c:
    // 0x16995c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16995cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_169960:
    // 0x169960: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x169960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_169964:
    // 0x169964: 0x24638078  addiu       $v1, $v1, -0x7F88
    ctx->pc = 0x169964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934648));
label_169968:
    // 0x169968: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x169968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16996c:
    // 0x16996c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16996cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_169970:
    // 0x169970: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x169970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_169974:
    // 0x169974: 0x82050001  lb          $a1, 0x1($s0)
    ctx->pc = 0x169974u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_169978:
    // 0x169978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x169978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_16997c:
    // 0x16997c: 0x14a40016  bne         $a1, $a0, . + 4 + (0x16 << 2)
label_169980:
    if (ctx->pc == 0x169980u) {
        ctx->pc = 0x169980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16997Cu;
        // 0x169980: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169984u;
        goto label_169984;
    }
    ctx->pc = 0x16997Cu;
    {
        const bool branch_taken_0x16997c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x169980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16997Cu;
        // 0x169980: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16997c) {
            ctx->pc = 0x1699D8u;
            goto label_1699d8;
        }
    }
    ctx->pc = 0x169984u;
label_169984:
    // 0x169984: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x169984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_169988:
    // 0x169988: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x169988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_16998c:
    // 0x16998c: 0x8c44003c  lw          $a0, 0x3C($v0)
    ctx->pc = 0x16998cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_169990:
    // 0x169990: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x169990u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_169994:
    // 0x169994: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
label_169998:
    if (ctx->pc == 0x169998u) {
        ctx->pc = 0x169998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169994u;
        // 0x169998: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16999Cu;
        goto label_16999c;
    }
    ctx->pc = 0x169994u;
    {
        const bool branch_taken_0x169994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x169994) {
            ctx->pc = 0x169998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169994u;
            // 0x169998: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1699DCu;
            goto label_1699dc;
        }
    }
    ctx->pc = 0x16999Cu;
label_16999c:
    // 0x16999c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x16999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1699a0:
    // 0x1699a0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x1699a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1699a4:
    // 0x1699a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1699a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1699a8:
    // 0x1699a8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1699a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1699ac:
    // 0x1699ac: 0xc041766  jal         func_105D98
label_1699b0:
    if (ctx->pc == 0x1699B0u) {
        ctx->pc = 0x1699B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1699ACu;
        // 0x1699b0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1699B4u;
        goto label_1699b4;
    }
    ctx->pc = 0x1699ACu;
    SET_GPR_U32(ctx, 31, 0x1699B4u);
    ctx->pc = 0x1699B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1699ACu;
    // 0x1699b0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D98u, 0x1699ACu, 0x1699B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1699B4u;
label_1699b4:
    // 0x1699b4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1699b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1699b8:
    // 0x1699b8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x1699b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1699bc:
    // 0x1699bc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x1699bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1699c0:
    // 0x1699c0: 0x60f809  jalr        $v1
label_1699c4:
    if (ctx->pc == 0x1699C4u) {
        ctx->pc = 0x1699C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1699C0u;
        // 0x1699c4: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1699C8u;
        goto label_1699c8;
    }
    ctx->pc = 0x1699C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1699C8u);
        ctx->pc = 0x1699C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1699C0u;
        // 0x1699c4: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1699C0u, 0x1699C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1699C8u;
label_1699c8:
    // 0x1699c8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1699c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1699cc:
    // 0x1699cc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x1699ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_1699d0:
    // 0x1699d0: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x1699d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
label_1699d4:
    // 0x1699d4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1699d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_1699d8:
    // 0x1699d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1699d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1699dc:
    // 0x1699dc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x1699dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_1699e0:
    // 0x1699e0: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x1699e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
label_1699e4:
    // 0x1699e4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1699e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_1699e8:
    // 0x1699e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1699e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1699ec:
    // 0x1699ec: 0x54440030  bnel        $v0, $a0, . + 4 + (0x30 << 2)
label_1699f0:
    if (ctx->pc == 0x1699F0u) {
        ctx->pc = 0x1699F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1699ECu;
        // 0x1699f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1699F4u;
        goto label_1699f4;
    }
    ctx->pc = 0x1699ECu;
    {
        const bool branch_taken_0x1699ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1699ec) {
            ctx->pc = 0x1699F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1699ECu;
            // 0x1699f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169AB0u;
            goto label_169ab0;
        }
    }
    ctx->pc = 0x1699F4u;
label_1699f4:
    // 0x1699f4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1699f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1699f8:
    // 0x1699f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1699f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1699fc:
    // 0x1699fc: 0x8c43806c  lw          $v1, -0x7F94($v0)
    ctx->pc = 0x1699fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934636)));
label_169a00:
    // 0x169a00: 0x5464002b  bnel        $v1, $a0, . + 4 + (0x2B << 2)
label_169a04:
    if (ctx->pc == 0x169A04u) {
        ctx->pc = 0x169A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A00u;
        // 0x169a04: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169A08u;
        goto label_169a08;
    }
    ctx->pc = 0x169A00u;
    {
        const bool branch_taken_0x169a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x169a00) {
            ctx->pc = 0x169A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169A00u;
            // 0x169a04: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169AB0u;
            goto label_169ab0;
        }
    }
    ctx->pc = 0x169A08u;
label_169a08:
    // 0x169a08: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x169a08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_169a0c:
    // 0x169a0c: 0x26110030  addiu       $s1, $s0, 0x30
    ctx->pc = 0x169a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_169a10:
    // 0x169a10: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x169a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_169a14:
    // 0x169a14: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x169a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_169a18:
    // 0x169a18: 0x40f809  jalr        $v0
label_169a1c:
    if (ctx->pc == 0x169A1Cu) {
        ctx->pc = 0x169A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A18u;
        // 0x169a1c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169A20u;
        goto label_169a20;
    }
    ctx->pc = 0x169A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x169A20u);
        ctx->pc = 0x169A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A18u;
        // 0x169a1c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169A18u, 0x169A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x169A20u;
label_169a20:
    // 0x169a20: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x169a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_169a24:
    // 0x169a24: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x169a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_169a28:
    // 0x169a28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x169a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_169a2c:
    // 0x169a2c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x169a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_169a30:
    // 0x169a30: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x169a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_169a34:
    // 0x169a34: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x169a34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
label_169a38:
    // 0x169a38: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x169a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_169a3c:
    // 0x169a3c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x169a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_169a40:
    // 0x169a40: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x169a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_169a44:
    // 0x169a44: 0xc041716  jal         func_105C58
label_169a48:
    if (ctx->pc == 0x169A48u) {
        ctx->pc = 0x169A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A44u;
        // 0x169a48: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169A4Cu;
        goto label_169a4c;
    }
    ctx->pc = 0x169A44u;
    SET_GPR_U32(ctx, 31, 0x169A4Cu);
    ctx->pc = 0x169A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169A44u;
    // 0x169a48: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x169A44u, 0x169A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169A4Cu;
label_169a4c:
    // 0x169a4c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x169a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_169a50:
    // 0x169a50: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x169a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_169a54:
    // 0x169a54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x169a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_169a58:
    // 0x169a58: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x169a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_169a5c:
    // 0x169a5c: 0xc041766  jal         func_105D98
label_169a60:
    if (ctx->pc == 0x169A60u) {
        ctx->pc = 0x169A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A5Cu;
        // 0x169a60: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169A64u;
        goto label_169a64;
    }
    ctx->pc = 0x169A5Cu;
    SET_GPR_U32(ctx, 31, 0x169A64u);
    ctx->pc = 0x169A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169A5Cu;
    // 0x169a60: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D98u, 0x169A5Cu, 0x169A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169A64u;
label_169a64:
    // 0x169a64: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x169a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_169a68:
    // 0x169a68: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x169a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
label_169a6c:
    // 0x169a6c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x169a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_169a70:
    // 0x169a70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x169a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_169a74:
    // 0x169a74: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x169a74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_169a78:
    // 0x169a78: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x169a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_169a7c:
    // 0x169a7c: 0xae040034  sw          $a0, 0x34($s0)
    ctx->pc = 0x169a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
label_169a80:
    // 0x169a80: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x169a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
label_169a84:
    // 0x169a84: 0xae050038  sw          $a1, 0x38($s0)
    ctx->pc = 0x169a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 5));
label_169a88:
    // 0x169a88: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x169a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_169a8c:
    // 0x169a8c: 0x0  nop
    ctx->pc = 0x169a8cu;
    // NOP
label_169a90:
    // 0x169a90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x169a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_169a94:
    // 0x169a94: 0xc0415c8  jal         func_105720
label_169a98:
    if (ctx->pc == 0x169A98u) {
        ctx->pc = 0x169A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A94u;
        // 0x169a98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169A9Cu;
        goto label_169a9c;
    }
    ctx->pc = 0x169A94u;
    SET_GPR_U32(ctx, 31, 0x169A9Cu);
    ctx->pc = 0x169A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169A94u;
    // 0x169a98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105720u, 0x169A94u, 0x169A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169A9Cu;
label_169a9c:
    // 0x169a9c: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
label_169aa0:
    if (ctx->pc == 0x169AA0u) {
        ctx->pc = 0x169AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A9Cu;
        // 0x169aa0: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169AA4u;
        goto label_169aa4;
    }
    ctx->pc = 0x169A9Cu;
    {
        const bool branch_taken_0x169a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x169AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A9Cu;
        // 0x169aa0: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169a9c) {
            ctx->pc = 0x169A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169a90;
        }
    }
    ctx->pc = 0x169AA4u;
label_169aa4:
    // 0x169aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x169aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_169aa8:
    // 0x169aa8: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x169aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_169aac:
    // 0x169aac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169aacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_169ab0:
    // 0x169ab0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169ab0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_169ab4:
    // 0x169ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x169ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_169ab8:
    // 0x169ab8: 0x3e00008  jr          $ra
label_169abc:
    if (ctx->pc == 0x169ABCu) {
        ctx->pc = 0x169ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169AB8u;
        // 0x169abc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169AC0u;
        goto label_fallthrough_0x169ab8;
    }
    ctx->pc = 0x169AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169AB8u;
        // 0x169abc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x169ab8:
    ctx->pc = 0x169AC0u;
}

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

// Function: sub_00164958
// Address: 0x164958 - 0x164a40
void sub_00164958_0x164958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164958_0x164958");
#endif

    switch (ctx->pc) {
        case 0x164958u: goto label_164958;
        case 0x16495cu: goto label_16495c;
        case 0x164960u: goto label_164960;
        case 0x164964u: goto label_164964;
        case 0x164968u: goto label_164968;
        case 0x16496cu: goto label_16496c;
        case 0x164970u: goto label_164970;
        case 0x164974u: goto label_164974;
        case 0x164978u: goto label_164978;
        case 0x16497cu: goto label_16497c;
        case 0x164980u: goto label_164980;
        case 0x164984u: goto label_164984;
        case 0x164988u: goto label_164988;
        case 0x16498cu: goto label_16498c;
        case 0x164990u: goto label_164990;
        case 0x164994u: goto label_164994;
        case 0x164998u: goto label_164998;
        case 0x16499cu: goto label_16499c;
        case 0x1649a0u: goto label_1649a0;
        case 0x1649a4u: goto label_1649a4;
        case 0x1649a8u: goto label_1649a8;
        case 0x1649acu: goto label_1649ac;
        case 0x1649b0u: goto label_1649b0;
        case 0x1649b4u: goto label_1649b4;
        case 0x1649b8u: goto label_1649b8;
        case 0x1649bcu: goto label_1649bc;
        case 0x1649c0u: goto label_1649c0;
        case 0x1649c4u: goto label_1649c4;
        case 0x1649c8u: goto label_1649c8;
        case 0x1649ccu: goto label_1649cc;
        case 0x1649d0u: goto label_1649d0;
        case 0x1649d4u: goto label_1649d4;
        case 0x1649d8u: goto label_1649d8;
        case 0x1649dcu: goto label_1649dc;
        case 0x1649e0u: goto label_1649e0;
        case 0x1649e4u: goto label_1649e4;
        case 0x1649e8u: goto label_1649e8;
        case 0x1649ecu: goto label_1649ec;
        case 0x1649f0u: goto label_1649f0;
        case 0x1649f4u: goto label_1649f4;
        case 0x1649f8u: goto label_1649f8;
        case 0x1649fcu: goto label_1649fc;
        case 0x164a00u: goto label_164a00;
        case 0x164a04u: goto label_164a04;
        case 0x164a08u: goto label_164a08;
        case 0x164a0cu: goto label_164a0c;
        case 0x164a10u: goto label_164a10;
        case 0x164a14u: goto label_164a14;
        case 0x164a18u: goto label_164a18;
        case 0x164a1cu: goto label_164a1c;
        case 0x164a20u: goto label_164a20;
        case 0x164a24u: goto label_164a24;
        case 0x164a28u: goto label_164a28;
        case 0x164a2cu: goto label_164a2c;
        case 0x164a30u: goto label_164a30;
        case 0x164a34u: goto label_164a34;
        case 0x164a38u: goto label_164a38;
        case 0x164a3cu: goto label_164a3c;
        default: break;
    }

    ctx->pc = 0x164958u;

label_164958:
    // 0x164958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x164958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16495c:
    // 0x16495c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16495cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_164960:
    // 0x164960: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x164960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_164964:
    // 0x164964: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x164964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_164968:
    // 0x164968: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x164968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16496c:
    // 0x16496c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16496cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_164970:
    // 0x164970: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x164970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_164974:
    // 0x164974: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x164974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_164978:
    // 0x164978: 0x8222006c  lb          $v0, 0x6C($s1)
    ctx->pc = 0x164978u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 108)));
label_16497c:
    // 0x16497c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_164980:
    if (ctx->pc == 0x164980u) {
        ctx->pc = 0x164984u;
        goto label_164984;
    }
    ctx->pc = 0x16497Cu;
    {
        const bool branch_taken_0x16497c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16497c) {
            ctx->pc = 0x1649A8u;
            goto label_1649a8;
        }
    }
    ctx->pc = 0x164984u;
label_164984:
    // 0x164984: 0xc057718  jal         func_15DC60
label_164988:
    if (ctx->pc == 0x164988u) {
        ctx->pc = 0x164988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164984u;
        // 0x164988: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16498Cu;
        goto label_16498c;
    }
    ctx->pc = 0x164984u;
    SET_GPR_U32(ctx, 31, 0x16498Cu);
    ctx->pc = 0x164988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164984u;
    // 0x164988: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC60u, 0x164984u, 0x16498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16498Cu;
label_16498c:
    // 0x16498c: 0x8e2300c4  lw          $v1, 0xC4($s1)
    ctx->pc = 0x16498cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_164990:
    // 0x164990: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x164990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_164994:
    // 0x164994: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_164998:
    if (ctx->pc == 0x164998u) {
        ctx->pc = 0x16499Cu;
        goto label_16499c;
    }
    ctx->pc = 0x164994u;
    {
        const bool branch_taken_0x164994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164994) {
            ctx->pc = 0x1649A8u;
            goto label_1649a8;
        }
    }
    ctx->pc = 0x16499Cu;
label_16499c:
    // 0x16499c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x16499cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1649a0:
    // 0x1649a0: 0xc05776e  jal         func_15DDB8
label_1649a4:
    if (ctx->pc == 0x1649A4u) {
        ctx->pc = 0x1649A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649A0u;
        // 0x1649a4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1649A8u;
        goto label_1649a8;
    }
    ctx->pc = 0x1649A0u;
    SET_GPR_U32(ctx, 31, 0x1649A8u);
    ctx->pc = 0x1649A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1649A0u;
    // 0x1649a4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x1649A0u, 0x1649A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1649A8u;
label_1649a8:
    // 0x1649a8: 0xc057342  jal         func_15CD08
label_1649ac:
    if (ctx->pc == 0x1649ACu) {
        ctx->pc = 0x1649ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649A8u;
        // 0x1649ac: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1649B0u;
        goto label_1649b0;
    }
    ctx->pc = 0x1649A8u;
    SET_GPR_U32(ctx, 31, 0x1649B0u);
    ctx->pc = 0x1649ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1649A8u;
    // 0x1649ac: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD08u, 0x1649A8u, 0x1649B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1649B0u;
label_1649b0:
    // 0x1649b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1649b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1649b4:
    // 0x1649b4: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
label_1649b8:
    if (ctx->pc == 0x1649B8u) {
        ctx->pc = 0x1649B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649B4u;
        // 0x1649b8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1649BCu;
        goto label_1649bc;
    }
    ctx->pc = 0x1649B4u;
    {
        const bool branch_taken_0x1649b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1649b4) {
            ctx->pc = 0x1649B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1649B4u;
            // 0x1649b8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164A24u;
            goto label_164a24;
        }
    }
    ctx->pc = 0x1649BCu;
label_1649bc:
    // 0x1649bc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1649bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1649c0:
    // 0x1649c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1649c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1649c4:
    // 0x1649c4: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x1649c4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
label_1649c8:
    // 0x1649c8: 0xc057786  jal         func_15DE18
label_1649cc:
    if (ctx->pc == 0x1649CCu) {
        ctx->pc = 0x1649CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649C8u;
        // 0x1649cc: 0x26300018  addiu       $s0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1649D0u;
        goto label_1649d0;
    }
    ctx->pc = 0x1649C8u;
    SET_GPR_U32(ctx, 31, 0x1649D0u);
    ctx->pc = 0x1649CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1649C8u;
    // 0x1649cc: 0x26300018  addiu       $s0, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE18u, 0x1649C8u, 0x1649D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1649D0u;
label_1649d0:
    // 0x1649d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1649d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1649d4:
    // 0x1649d4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1649d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_1649d8:
    // 0x1649d8: 0x10000002  b           . + 4 + (0x2 << 2)
label_1649dc:
    if (ctx->pc == 0x1649DCu) {
        ctx->pc = 0x1649DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649D8u;
        // 0x1649dc: 0xac5273f4  sw          $s2, 0x73F4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29684), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1649E0u;
        goto label_1649e0;
    }
    ctx->pc = 0x1649D8u;
    {
        const bool branch_taken_0x1649d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1649DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649D8u;
        // 0x1649dc: 0xac5273f4  sw          $s2, 0x73F4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29684), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1649d8) {
            ctx->pc = 0x1649E4u;
            goto label_1649e4;
        }
    }
    ctx->pc = 0x1649E0u;
label_1649e0:
    // 0x1649e0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1649e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1649e4:
    // 0x1649e4: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x1649e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1649e8:
    // 0x1649e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1649ec:
    if (ctx->pc == 0x1649ECu) {
        ctx->pc = 0x1649F0u;
        goto label_1649f0;
    }
    ctx->pc = 0x1649E8u;
    {
        const bool branch_taken_0x1649e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1649e8) {
            ctx->pc = 0x164A14u;
            goto label_164a14;
        }
    }
    ctx->pc = 0x1649F0u;
label_1649f0:
    // 0x1649f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1649f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1649f4:
    // 0x1649f4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1649f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1649f8:
    // 0x1649f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1649f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1649fc:
    // 0x1649fc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1649fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_164a00:
    // 0x164a00: 0x40f809  jalr        $v0
label_164a04:
    if (ctx->pc == 0x164A04u) {
        ctx->pc = 0x164A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A00u;
        // 0x164a04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A08u;
        goto label_164a08;
    }
    ctx->pc = 0x164A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164A08u);
        ctx->pc = 0x164A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A00u;
        // 0x164a04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164A00u, 0x164A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164A08u;
label_164a08:
    // 0x164a08: 0x28430040  slti        $v1, $v0, 0x40
    ctx->pc = 0x164a08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
label_164a0c:
    // 0x164a0c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_164a10:
    if (ctx->pc == 0x164A10u) {
        ctx->pc = 0x164A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A0Cu;
        // 0x164a10: 0xae8273f8  sw          $v0, 0x73F8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 29688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A14u;
        goto label_164a14;
    }
    ctx->pc = 0x164A0Cu;
    {
        const bool branch_taken_0x164a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x164A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A0Cu;
        // 0x164a10: 0xae8273f8  sw          $v0, 0x73F8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 29688), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164a0c) {
            ctx->pc = 0x1649E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1649e0;
        }
    }
    ctx->pc = 0x164A14u;
label_164a14:
    // 0x164a14: 0x16720003  bne         $s3, $s2, . + 4 + (0x3 << 2)
label_164a18:
    if (ctx->pc == 0x164A18u) {
        ctx->pc = 0x164A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A14u;
        // 0x164a18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A1Cu;
        goto label_164a1c;
    }
    ctx->pc = 0x164A14u;
    {
        const bool branch_taken_0x164a14 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x164A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A14u;
        // 0x164a18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164a14) {
            ctx->pc = 0x164A24u;
            goto label_164a24;
        }
    }
    ctx->pc = 0x164A1Cu;
label_164a1c:
    // 0x164a1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x164a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_164a20:
    // 0x164a20: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x164a20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_164a24:
    // 0x164a24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x164a24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_164a28:
    // 0x164a28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x164a28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_164a2c:
    // 0x164a2c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x164a2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_164a30:
    // 0x164a30: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x164a30u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_164a34:
    // 0x164a34: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x164a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_164a38:
    // 0x164a38: 0x3e00008  jr          $ra
label_164a3c:
    if (ctx->pc == 0x164A3Cu) {
        ctx->pc = 0x164A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A38u;
        // 0x164a3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A40u;
        goto label_fallthrough_0x164a38;
    }
    ctx->pc = 0x164A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A38u;
        // 0x164a3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x164a38:
    ctx->pc = 0x164A40u;
}

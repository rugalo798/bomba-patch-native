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

// Function: sub_0024DD30
// Address: 0x24dd30 - 0x24df60
void sub_0024DD30_0x24dd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DD30_0x24dd30");
#endif

    switch (ctx->pc) {
        case 0x24dd40u: goto label_24dd40;
        case 0x24dd8cu: goto label_24dd8c;
        case 0x24ddd0u: goto label_24ddd0;
        case 0x24de34u: goto label_24de34;
        case 0x24de3cu: goto label_24de3c;
        case 0x24de44u: goto label_24de44;
        case 0x24de4cu: goto label_24de4c;
        case 0x24de54u: goto label_24de54;
        case 0x24de5cu: goto label_24de5c;
        case 0x24de64u: goto label_24de64;
        case 0x24de6cu: goto label_24de6c;
        case 0x24de9cu: goto label_24de9c;
        case 0x24deb0u: goto label_24deb0;
        case 0x24dec0u: goto label_24dec0;
        case 0x24def8u: goto label_24def8;
        case 0x24df00u: goto label_24df00;
        case 0x24df08u: goto label_24df08;
        case 0x24df14u: goto label_24df14;
        case 0x24df1cu: goto label_24df1c;
        case 0x24df28u: goto label_24df28;
        case 0x24df30u: goto label_24df30;
        case 0x24df38u: goto label_24df38;
        default: break;
    }

    ctx->pc = 0x24dd30u;

    // 0x24dd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24dd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24dd34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24dd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24dd38: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24DD38u;
    SET_GPR_U32(ctx, 31, 0x24DD40u);
    ctx->pc = 0x24DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD38u;
    // 0x24dd3c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24DD38u, 0x24DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD40u;
label_24dd40:
    // 0x24dd40: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x24DD40u;
    {
        const bool branch_taken_0x24dd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dd40) {
            ctx->pc = 0x24DF48u;
            goto label_24df48;
        }
    }
    ctx->pc = 0x24DD48u;
    // 0x24dd48: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x24dd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24dd4c: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x24DD4Cu;
    {
        const bool branch_taken_0x24dd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24dd4c) {
            ctx->pc = 0x24DE6Cu;
            goto label_24de6c;
        }
    }
    ctx->pc = 0x24DD54u;
    // 0x24dd54: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24dd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24dd58: 0x1043003e  beq         $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x24DD58u;
    {
        const bool branch_taken_0x24dd58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24dd58) {
            ctx->pc = 0x24DE54u;
            goto label_24de54;
        }
    }
    ctx->pc = 0x24DD60u;
    // 0x24dd60: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24dd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24dd64: 0x10440037  beq         $v0, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x24DD64u;
    {
        const bool branch_taken_0x24dd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x24dd64) {
            ctx->pc = 0x24DE44u;
            goto label_24de44;
        }
    }
    ctx->pc = 0x24DD6Cu;
    // 0x24dd6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24dd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24dd70: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x24DD70u;
    {
        const bool branch_taken_0x24dd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24dd70) {
            ctx->pc = 0x24DE34u;
            goto label_24de34;
        }
    }
    ctx->pc = 0x24DD78u;
    // 0x24dd78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24dd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24dd7c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DD7Cu;
    {
        const bool branch_taken_0x24dd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x24dd7c) {
            ctx->pc = 0x24DD8Cu;
            goto label_24dd8c;
        }
    }
    ctx->pc = 0x24DD84u;
    // 0x24dd84: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x24DD84u;
    {
        const bool branch_taken_0x24dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dd84) {
            ctx->pc = 0x24DF00u;
            goto label_24df00;
        }
    }
    ctx->pc = 0x24DD8Cu;
label_24dd8c:
    // 0x24dd8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24dd90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dd90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24dd94: 0x8c44c930  lw          $a0, -0x36D0($v0)
    ctx->pc = 0x24dd94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C930u));
    // 0x24dd98: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x24dd98u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd9c: 0x9065c93c  lbu         $a1, -0x36C4($v1)
    ctx->pc = 0x24dd9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x56C93Cu));
    // 0x24dda0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24dda4: 0x8c47c92c  lw          $a3, -0x36D4($v0)
    ctx->pc = 0x24dda4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x56C92Cu));
    // 0x24dda8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24dda8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ddac: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x24ddacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24ddb0: 0x8c63c934  lw          $v1, -0x36CC($v1)
    ctx->pc = 0x24ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953268)));
    // 0x24ddb4: 0x854821  addu        $t1, $a0, $a1
    ctx->pc = 0x24ddb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24ddb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ddbc: 0x9442c93a  lhu         $v0, -0x36C6($v0)
    ctx->pc = 0x24ddbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x56C93Au));
    // 0x24ddc0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x24ddc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24ddc4: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x24DDC4u;
    {
        const bool branch_taken_0x24ddc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDC4u;
        // 0x24ddc8: 0x654021  addu        $t0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ddc4) {
            ctx->pc = 0x24DF08u;
            goto label_24df08;
        }
    }
    ctx->pc = 0x24DDCCu;
    // 0x24ddcc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24ddd0:
    // 0x24ddd0: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x24ddd0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24ddd4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x24ddd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x24ddd8: 0x90e50001  lbu         $a1, 0x1($a3)
    ctx->pc = 0x24ddd8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x24dddc: 0x90e40002  lbu         $a0, 0x2($a3)
    ctx->pc = 0x24dddcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x24dde0: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x24dde0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x24dde4: 0xa1260000  sb          $a2, 0x0($t1)
    ctx->pc = 0x24dde4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x24dde8: 0xa1250001  sb          $a1, 0x1($t1)
    ctx->pc = 0x24dde8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x24ddec: 0xa1240002  sb          $a0, 0x2($t1)
    ctx->pc = 0x24ddecu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ddf0: 0xa1230003  sb          $v1, 0x3($t1)
    ctx->pc = 0x24ddf0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x24ddf4: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x24ddf4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24ddf8: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x24ddf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x24ddfc: 0x90e50001  lbu         $a1, 0x1($a3)
    ctx->pc = 0x24ddfcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x24de00: 0x90e40002  lbu         $a0, 0x2($a3)
    ctx->pc = 0x24de00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x24de04: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x24de04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x24de08: 0xa1060000  sb          $a2, 0x0($t0)
    ctx->pc = 0x24de08u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x24de0c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x24de0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x24de10: 0xa1050001  sb          $a1, 0x1($t0)
    ctx->pc = 0x24de10u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x24de14: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x24de14u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x24de18: 0xa1030003  sb          $v1, 0x3($t0)
    ctx->pc = 0x24de18u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x24de1c: 0x9443c93a  lhu         $v1, -0x36C6($v0)
    ctx->pc = 0x24de1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953274)));
    // 0x24de20: 0x143182a  slt         $v1, $t2, $v1
    ctx->pc = 0x24de20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24de24: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x24DE24u;
    {
        const bool branch_taken_0x24de24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE24u;
        // 0x24de28: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de24) {
            ctx->pc = 0x24DDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ddd0;
        }
    }
    ctx->pc = 0x24DE2Cu;
    // 0x24de2c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x24DE2Cu;
    {
        const bool branch_taken_0x24de2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE2Cu;
        // 0x24de30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de2c) {
            ctx->pc = 0x24DF0Cu;
            goto label_24df0c;
        }
    }
    ctx->pc = 0x24DE34u;
label_24de34:
    // 0x24de34: 0xc094e50  jal         func_253940
    ctx->pc = 0x24DE34u;
    SET_GPR_U32(ctx, 31, 0x24DE3Cu);
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x24DE34u, 0x24DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE3Cu;
label_24de3c:
    // 0x24de3c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x24DE3Cu;
    {
        const bool branch_taken_0x24de3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24de3c) {
            ctx->pc = 0x24DF00u;
            goto label_24df00;
        }
    }
    ctx->pc = 0x24DE44u;
label_24de44:
    // 0x24de44: 0xc09395c  jal         func_24E570
    ctx->pc = 0x24DE44u;
    SET_GPR_U32(ctx, 31, 0x24DE4Cu);
    ctx->pc = 0x24E570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E570u, 0x24DE44u, 0x24DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE4Cu;
label_24de4c:
    // 0x24de4c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x24DE4Cu;
    {
        const bool branch_taken_0x24de4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24de4c) {
            ctx->pc = 0x24DF00u;
            goto label_24df00;
        }
    }
    ctx->pc = 0x24DE54u;
label_24de54:
    // 0x24de54: 0xc0937f8  jal         func_24DFE0
    ctx->pc = 0x24DE54u;
    SET_GPR_U32(ctx, 31, 0x24DE5Cu);
    ctx->pc = 0x24DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DFE0u, 0x24DE54u, 0x24DE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE5Cu;
label_24de5c:
    // 0x24de5c: 0xc094e50  jal         func_253940
    ctx->pc = 0x24DE5Cu;
    SET_GPR_U32(ctx, 31, 0x24DE64u);
    ctx->pc = 0x24DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE5Cu;
    // 0x24de60: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x24DE5Cu, 0x24DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE64u;
label_24de64:
    // 0x24de64: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x24DE64u;
    {
        const bool branch_taken_0x24de64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24de64) {
            ctx->pc = 0x24DF00u;
            goto label_24df00;
        }
    }
    ctx->pc = 0x24DE6Cu;
label_24de6c:
    // 0x24de6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24de6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24de70: 0x8c49c924  lw          $t1, -0x36DC($v0)
    ctx->pc = 0x24de70u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x56C924u));
    // 0x24de74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24de74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24de78: 0x8442c92a  lh          $v0, -0x36D6($v0)
    ctx->pc = 0x24de78u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C92Au));
    // 0x24de7c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x24de7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24de80: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x24DE80u;
    {
        const bool branch_taken_0x24de80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE80u;
        // 0x24de84: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de80) {
            ctx->pc = 0x24DEF0u;
            goto label_24def0;
        }
    }
    ctx->pc = 0x24DE88u;
    // 0x24de88: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24de88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24de8c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24de8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24de90: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24de90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24de94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24de94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24de98: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x24de98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
label_24de9c:
    // 0x24de9c: 0x84c7c928  lh          $a3, -0x36D8($a2)
    ctx->pc = 0x24de9cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294953256)));
    // 0x24dea0: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x24dea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x24dea4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x24DEA4u;
    {
        const bool branch_taken_0x24dea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DEA4u;
        // 0x24dea8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dea4) {
            ctx->pc = 0x24DED8u;
            goto label_24ded8;
        }
    }
    ctx->pc = 0x24DEACu;
    // 0x24deac: 0x0  nop
    ctx->pc = 0x24deacu;
    // NOP
label_24deb0:
    // 0x24deb0: 0x91280000  lbu         $t0, 0x0($t1)
    ctx->pc = 0x24deb0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x24deb4: 0x90a7c93d  lbu         $a3, -0x36C3($a1)
    ctx->pc = 0x24deb4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294953277)));
    // 0x24deb8: 0x1107001f  beq         $t0, $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x24DEB8u;
    {
        const bool branch_taken_0x24deb8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x24deb8) {
            ctx->pc = 0x24DF38u;
            goto label_24df38;
        }
    }
    ctx->pc = 0x24DEC0u;
label_24dec0:
    // 0x24dec0: 0x8487c928  lh          $a3, -0x36D8($a0)
    ctx->pc = 0x24dec0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294953256)));
    // 0x24dec4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x24dec4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x24dec8: 0x167382a  slt         $a3, $t3, $a3
    ctx->pc = 0x24dec8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x24decc: 0x14e0fff8  bnez        $a3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24DECCu;
    {
        const bool branch_taken_0x24decc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x24DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DECCu;
        // 0x24ded0: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24decc) {
            ctx->pc = 0x24DEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24deb0;
        }
    }
    ctx->pc = 0x24DED4u;
    // 0x24ded4: 0x0  nop
    ctx->pc = 0x24ded4u;
    // NOP
label_24ded8:
    // 0x24ded8: 0x8467c92a  lh          $a3, -0x36D6($v1)
    ctx->pc = 0x24ded8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953258)));
    // 0x24dedc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x24dedcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x24dee0: 0x147382a  slt         $a3, $t2, $a3
    ctx->pc = 0x24dee0u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x24dee4: 0x14e0ffed  bnez        $a3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x24DEE4u;
    {
        const bool branch_taken_0x24dee4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x24dee4) {
            ctx->pc = 0x24DE9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24de9c;
        }
    }
    ctx->pc = 0x24DEECu;
    // 0x24deec: 0x0  nop
    ctx->pc = 0x24deecu;
    // NOP
label_24def0:
    // 0x24def0: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24DEF0u;
    SET_GPR_U32(ctx, 31, 0x24DEF8u);
    ctx->pc = 0x24DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEF0u;
    // 0x24def4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24DEF0u, 0x24DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEF8u;
label_24def8:
    // 0x24def8: 0xc094e50  jal         func_253940
    ctx->pc = 0x24DEF8u;
    SET_GPR_U32(ctx, 31, 0x24DF00u);
    ctx->pc = 0x24DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEF8u;
    // 0x24defc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x24DEF8u, 0x24DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF00u;
label_24df00:
    // 0x24df00: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24DF00u;
    {
        const bool branch_taken_0x24df00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24df00) {
            ctx->pc = 0x24DF48u;
            goto label_24df48;
        }
    }
    ctx->pc = 0x24DF08u;
label_24df08:
    // 0x24df08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24df08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24df0c:
    // 0x24df0c: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24DF0Cu;
    SET_GPR_U32(ctx, 31, 0x24DF14u);
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24DF0Cu, 0x24DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF14u;
label_24df14:
    // 0x24df14: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24DF14u;
    SET_GPR_U32(ctx, 31, 0x24DF1Cu);
    ctx->pc = 0x24DF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF14u;
    // 0x24df18: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24DF14u, 0x24DF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF1Cu;
label_24df1c:
    // 0x24df1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24df20: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24DF20u;
    SET_GPR_U32(ctx, 31, 0x24DF28u);
    ctx->pc = 0x24DF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF20u;
    // 0x24df24: 0x8c44c92c  lw          $a0, -0x36D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24DF20u, 0x24DF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF28u;
label_24df28:
    // 0x24df28: 0xc094e50  jal         func_253940
    ctx->pc = 0x24DF28u;
    SET_GPR_U32(ctx, 31, 0x24DF30u);
    ctx->pc = 0x24DF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF28u;
    // 0x24df2c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x24DF28u, 0x24DF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF30u;
label_24df30:
    // 0x24df30: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x24DF30u;
    {
        const bool branch_taken_0x24df30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24df30) {
            ctx->pc = 0x24DF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24df00;
        }
    }
    ctx->pc = 0x24DF38u;
label_24df38:
    // 0x24df38: 0x9047c93e  lbu         $a3, -0x36C2($v0)
    ctx->pc = 0x24df38u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953278)));
    // 0x24df3c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x24DF3Cu;
    {
        const bool branch_taken_0x24df3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF3Cu;
        // 0x24df40: 0xa1270000  sb          $a3, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df3c) {
            ctx->pc = 0x24DEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dec0;
        }
    }
    ctx->pc = 0x24DF44u;
    // 0x24df44: 0x0  nop
    ctx->pc = 0x24df44u;
    // NOP
label_24df48:
    // 0x24df48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24df48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24df4c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF4Cu;
        // 0x24df50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DF54u;
    // 0x24df54: 0x0  nop
    ctx->pc = 0x24df54u;
    // NOP
    // 0x24df58: 0x0  nop
    ctx->pc = 0x24df58u;
    // NOP
    // 0x24df5c: 0x0  nop
    ctx->pc = 0x24df5cu;
    // NOP
    ctx->pc = 0x24df60u;
}

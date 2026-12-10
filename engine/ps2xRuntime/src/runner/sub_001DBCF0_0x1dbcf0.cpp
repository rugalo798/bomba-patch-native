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

// Function: sub_001DBCF0
// Address: 0x1dbcf0 - 0x1dbe50
void sub_001DBCF0_0x1dbcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBCF0_0x1dbcf0");
#endif

    switch (ctx->pc) {
        case 0x1dbd20u: goto label_1dbd20;
        case 0x1dbd30u: goto label_1dbd30;
        case 0x1dbd40u: goto label_1dbd40;
        case 0x1dbd50u: goto label_1dbd50;
        case 0x1dbd60u: goto label_1dbd60;
        case 0x1dbd74u: goto label_1dbd74;
        case 0x1dbd8cu: goto label_1dbd8c;
        case 0x1dbda4u: goto label_1dbda4;
        case 0x1dbdbcu: goto label_1dbdbc;
        case 0x1dbdd4u: goto label_1dbdd4;
        case 0x1dbdecu: goto label_1dbdec;
        case 0x1dbe04u: goto label_1dbe04;
        case 0x1dbe10u: goto label_1dbe10;
        case 0x1dbe1cu: goto label_1dbe1c;
        case 0x1dbe2cu: goto label_1dbe2c;
        case 0x1dbe38u: goto label_1dbe38;
        default: break;
    }

    ctx->pc = 0x1dbcf0u;

    // 0x1dbcf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dbcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dbcf4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbcf8: 0x2442aa00  addiu       $v0, $v0, -0x5600
    ctx->pc = 0x1dbcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945280));
    // 0x1dbcfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbd00: 0x2193c  dsll32      $v1, $v0, 4
    ctx->pc = 0x1dbd00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 4));
    // 0x1dbd04: 0xaf829c6c  sw          $v0, -0x6394($gp)
    ctx->pc = 0x1dbd04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941804), GPR_U32(ctx, 2));
    // 0x1dbd08: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd0c: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x1dbd0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x1dbd10: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1dbd10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1dbd14: 0x2484ab00  addiu       $a0, $a0, -0x5500
    ctx->pc = 0x1dbd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    // 0x1dbd18: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x1DBD18u;
    SET_GPR_U32(ctx, 31, 0x1DBD20u);
    ctx->pc = 0x1DBD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD18u;
    // 0x1dbd1c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x1DBD18u, 0x1DBD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD20u;
label_1dbd20:
    // 0x1dbd20: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dbd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd28: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1DBD28u;
    SET_GPR_U32(ctx, 31, 0x1DBD30u);
    ctx->pc = 0x1DBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD28u;
    // 0x1dbd2c: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1DBD28u, 0x1DBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD30u;
label_1dbd30:
    // 0x1dbd30: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd34: 0x3c051300  lui         $a1, 0x1300
    ctx->pc = 0x1dbd34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    // 0x1dbd38: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1DBD38u;
    SET_GPR_U32(ctx, 31, 0x1DBD40u);
    ctx->pc = 0x1DBD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD38u;
    // 0x1dbd3c: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1DBD38u, 0x1DBD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD40u;
label_1dbd40:
    // 0x1dbd40: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd44: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dbd44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dbd48: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1DBD48u;
    SET_GPR_U32(ctx, 31, 0x1DBD50u);
    ctx->pc = 0x1DBD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD48u;
    // 0x1dbd4c: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1DBD48u, 0x1DBD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD50u;
label_1dbd50:
    // 0x1dbd50: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dbd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd58: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1DBD58u;
    SET_GPR_U32(ctx, 31, 0x1DBD60u);
    ctx->pc = 0x1DBD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD58u;
    // 0x1dbd5c: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1DBD58u, 0x1DBD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD60u;
label_1dbd60:
    // 0x1dbd60: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1dbd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1dbd64: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd68: 0x7845baf0  lq          $a1, -0x4510($v0)
    ctx->pc = 0x1dbd68u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x37BAF0u));
    // 0x1dbd6c: 0xc040dde  jal         func_103778
    ctx->pc = 0x1DBD6Cu;
    SET_GPR_U32(ctx, 31, 0x1DBD74u);
    ctx->pc = 0x1DBD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD6Cu;
    // 0x1dbd70: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1DBD6Cu, 0x1DBD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD74u;
label_1dbd74:
    // 0x1dbd74: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd78: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd7c: 0xdc46ab48  ld          $a2, -0x54B8($v0)
    ctx->pc = 0x1dbd7cu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB48u));
    // 0x1dbd80: 0x2484ab00  addiu       $a0, $a0, -0x5500
    ctx->pc = 0x1dbd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    // 0x1dbd84: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1DBD84u;
    SET_GPR_U32(ctx, 31, 0x1DBD8Cu);
    ctx->pc = 0x1DBD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD84u;
    // 0x1dbd88: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1DBD84u, 0x1DBD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD8Cu;
label_1dbd8c:
    // 0x1dbd8c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd90: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbd90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbd94: 0xdc46ab50  ld          $a2, -0x54B0($v0)
    ctx->pc = 0x1dbd94u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB50u));
    // 0x1dbd98: 0x2484ab00  addiu       $a0, $a0, -0x5500
    ctx->pc = 0x1dbd98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    // 0x1dbd9c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1DBD9Cu;
    SET_GPR_U32(ctx, 31, 0x1DBDA4u);
    ctx->pc = 0x1DBDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD9Cu;
    // 0x1dbda0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1DBD9Cu, 0x1DBDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDA4u;
label_1dbda4:
    // 0x1dbda4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbda8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbda8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbdac: 0xdc46ab58  ld          $a2, -0x54A8($v0)
    ctx->pc = 0x1dbdacu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB58u));
    // 0x1dbdb0: 0x2484ab00  addiu       $a0, $a0, -0x5500
    ctx->pc = 0x1dbdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    // 0x1dbdb4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1DBDB4u;
    SET_GPR_U32(ctx, 31, 0x1DBDBCu);
    ctx->pc = 0x1DBDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDB4u;
    // 0x1dbdb8: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1DBDB4u, 0x1DBDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDBCu;
label_1dbdbc:
    // 0x1dbdbc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbdc0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbdc4: 0xdc46ab68  ld          $a2, -0x5498($v0)
    ctx->pc = 0x1dbdc4u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB68u));
    // 0x1dbdc8: 0x2484ab00  addiu       $a0, $a0, -0x5500
    ctx->pc = 0x1dbdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    // 0x1dbdcc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1DBDCCu;
    SET_GPR_U32(ctx, 31, 0x1DBDD4u);
    ctx->pc = 0x1DBDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDCCu;
    // 0x1dbdd0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1DBDCCu, 0x1DBDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDD4u;
label_1dbdd4:
    // 0x1dbdd4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbdd8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbddc: 0xdc46ab60  ld          $a2, -0x54A0($v0)
    ctx->pc = 0x1dbddcu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB60u));
    // 0x1dbde0: 0x2484ab00  addiu       $a0, $a0, -0x5500
    ctx->pc = 0x1dbde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    // 0x1dbde4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1DBDE4u;
    SET_GPR_U32(ctx, 31, 0x1DBDECu);
    ctx->pc = 0x1DBDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDE4u;
    // 0x1dbde8: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1DBDE4u, 0x1DBDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDECu;
label_1dbdec:
    // 0x1dbdec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dbdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dbdf0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbdf4: 0xdc46ab70  ld          $a2, -0x5490($v0)
    ctx->pc = 0x1dbdf4u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB70u));
    // 0x1dbdf8: 0x2484ab00  addiu       $a0, $a0, -0x5500
    ctx->pc = 0x1dbdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    // 0x1dbdfc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1DBDFCu;
    SET_GPR_U32(ctx, 31, 0x1DBE04u);
    ctx->pc = 0x1DBE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDFCu;
    // 0x1dbe00: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1DBDFCu, 0x1DBE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE04u;
label_1dbe04:
    // 0x1dbe04: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbe04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbe08: 0xc040de4  jal         func_103790
    ctx->pc = 0x1DBE08u;
    SET_GPR_U32(ctx, 31, 0x1DBE10u);
    ctx->pc = 0x1DBE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE08u;
    // 0x1dbe0c: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1DBE08u, 0x1DBE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE10u;
label_1dbe10:
    // 0x1dbe10: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbe10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbe14: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1DBE14u;
    SET_GPR_U32(ctx, 31, 0x1DBE1Cu);
    ctx->pc = 0x1DBE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE14u;
    // 0x1dbe18: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1DBE14u, 0x1DBE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE1Cu;
label_1dbe1c:
    // 0x1dbe1c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbe20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dbe20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe24: 0xc040da6  jal         func_103698
    ctx->pc = 0x1DBE24u;
    SET_GPR_U32(ctx, 31, 0x1DBE2Cu);
    ctx->pc = 0x1DBE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE24u;
    // 0x1dbe28: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x1DBE24u, 0x1DBE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE2Cu;
label_1dbe2c:
    // 0x1dbe2c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dbe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dbe30: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x1DBE30u;
    SET_GPR_U32(ctx, 31, 0x1DBE38u);
    ctx->pc = 0x1DBE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE30u;
    // 0x1dbe34: 0x2484ab00  addiu       $a0, $a0, -0x5500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x1DBE30u, 0x1DBE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE38u;
label_1dbe38:
    // 0x1dbe38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbe38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbe3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE3Cu;
        // 0x1dbe40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBE44u;
    // 0x1dbe44: 0x0  nop
    ctx->pc = 0x1dbe44u;
    // NOP
    // 0x1dbe48: 0x0  nop
    ctx->pc = 0x1dbe48u;
    // NOP
    // 0x1dbe4c: 0x0  nop
    ctx->pc = 0x1dbe4cu;
    // NOP
    ctx->pc = 0x1dbe50u;
}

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

// Function: sub_00171FF0
// Address: 0x171ff0 - 0x172158
void sub_00171FF0_0x171ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171FF0_0x171ff0");
#endif

    switch (ctx->pc) {
        case 0x171ff0u: goto label_171ff0;
        case 0x171ff4u: goto label_171ff4;
        case 0x171ff8u: goto label_171ff8;
        case 0x171ffcu: goto label_171ffc;
        case 0x172000u: goto label_172000;
        case 0x172004u: goto label_172004;
        case 0x172008u: goto label_172008;
        case 0x17200cu: goto label_17200c;
        case 0x172010u: goto label_172010;
        case 0x172014u: goto label_172014;
        case 0x172018u: goto label_172018;
        case 0x17201cu: goto label_17201c;
        case 0x172020u: goto label_172020;
        case 0x172024u: goto label_172024;
        case 0x172028u: goto label_172028;
        case 0x17202cu: goto label_17202c;
        case 0x172030u: goto label_172030;
        case 0x172034u: goto label_172034;
        case 0x172038u: goto label_172038;
        case 0x17203cu: goto label_17203c;
        case 0x172040u: goto label_172040;
        case 0x172044u: goto label_172044;
        case 0x172048u: goto label_172048;
        case 0x17204cu: goto label_17204c;
        case 0x172050u: goto label_172050;
        case 0x172054u: goto label_172054;
        case 0x172058u: goto label_172058;
        case 0x17205cu: goto label_17205c;
        case 0x172060u: goto label_172060;
        case 0x172064u: goto label_172064;
        case 0x172068u: goto label_172068;
        case 0x17206cu: goto label_17206c;
        case 0x172070u: goto label_172070;
        case 0x172074u: goto label_172074;
        case 0x172078u: goto label_172078;
        case 0x17207cu: goto label_17207c;
        case 0x172080u: goto label_172080;
        case 0x172084u: goto label_172084;
        case 0x172088u: goto label_172088;
        case 0x17208cu: goto label_17208c;
        case 0x172090u: goto label_172090;
        case 0x172094u: goto label_172094;
        case 0x172098u: goto label_172098;
        case 0x17209cu: goto label_17209c;
        case 0x1720a0u: goto label_1720a0;
        case 0x1720a4u: goto label_1720a4;
        case 0x1720a8u: goto label_1720a8;
        case 0x1720acu: goto label_1720ac;
        case 0x1720b0u: goto label_1720b0;
        case 0x1720b4u: goto label_1720b4;
        case 0x1720b8u: goto label_1720b8;
        case 0x1720bcu: goto label_1720bc;
        case 0x1720c0u: goto label_1720c0;
        case 0x1720c4u: goto label_1720c4;
        case 0x1720c8u: goto label_1720c8;
        case 0x1720ccu: goto label_1720cc;
        case 0x1720d0u: goto label_1720d0;
        case 0x1720d4u: goto label_1720d4;
        case 0x1720d8u: goto label_1720d8;
        case 0x1720dcu: goto label_1720dc;
        case 0x1720e0u: goto label_1720e0;
        case 0x1720e4u: goto label_1720e4;
        case 0x1720e8u: goto label_1720e8;
        case 0x1720ecu: goto label_1720ec;
        case 0x1720f0u: goto label_1720f0;
        case 0x1720f4u: goto label_1720f4;
        case 0x1720f8u: goto label_1720f8;
        case 0x1720fcu: goto label_1720fc;
        case 0x172100u: goto label_172100;
        case 0x172104u: goto label_172104;
        case 0x172108u: goto label_172108;
        case 0x17210cu: goto label_17210c;
        case 0x172110u: goto label_172110;
        case 0x172114u: goto label_172114;
        case 0x172118u: goto label_172118;
        case 0x17211cu: goto label_17211c;
        case 0x172120u: goto label_172120;
        case 0x172124u: goto label_172124;
        case 0x172128u: goto label_172128;
        case 0x17212cu: goto label_17212c;
        case 0x172130u: goto label_172130;
        case 0x172134u: goto label_172134;
        case 0x172138u: goto label_172138;
        case 0x17213cu: goto label_17213c;
        case 0x172140u: goto label_172140;
        case 0x172144u: goto label_172144;
        case 0x172148u: goto label_172148;
        case 0x17214cu: goto label_17214c;
        case 0x172150u: goto label_172150;
        case 0x172154u: goto label_172154;
        default: break;
    }

    ctx->pc = 0x171ff0u;

label_171ff0:
    // 0x171ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171ff4:
    // 0x171ff4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x171ff4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171ff8:
    // 0x171ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171ffc:
    // 0x171ffc: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
label_172000:
    if (ctx->pc == 0x172000u) {
        ctx->pc = 0x172000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FFCu;
        // 0x172000: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172004u;
        goto label_172004;
    }
    ctx->pc = 0x171FFCu;
    {
        const bool branch_taken_0x171ffc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x172000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FFCu;
        // 0x172000: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ffc) {
            ctx->pc = 0x172020u;
            goto label_172020;
        }
    }
    ctx->pc = 0x172004u;
label_172004:
    // 0x172004: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172008:
    // 0x172008: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_17200c:
    // 0x17200c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17200cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172010:
    // 0x172010: 0x2484e3a0  addiu       $a0, $a0, -0x1C60
    ctx->pc = 0x172010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960032));
label_172014:
    // 0x172014: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50
    ctx->pc = 0x172014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
label_172018:
    // 0x172018: 0x805c610  j           func_171840
label_17201c:
    if (ctx->pc == 0x17201Cu) {
        ctx->pc = 0x17201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172018u;
        // 0x17201c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172020u;
        goto label_172020;
    }
    ctx->pc = 0x172018u;
    ctx->pc = 0x17201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172018u;
    // 0x17201c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x172020u;
label_172020:
    // 0x172020: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x172020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_172024:
    // 0x172024: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_172028:
    if (ctx->pc == 0x172028u) {
        ctx->pc = 0x172028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172024u;
        // 0x172028: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17202Cu;
        goto label_17202c;
    }
    ctx->pc = 0x172024u;
    {
        const bool branch_taken_0x172024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172024) {
            ctx->pc = 0x172028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172024u;
            // 0x172028: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172048u;
            goto label_172048;
        }
    }
    ctx->pc = 0x17202Cu;
label_17202c:
    // 0x17202c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17202cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_172030:
    // 0x172030: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x172030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172034:
    // 0x172034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172038:
    // 0x172038: 0x2484e3b0  addiu       $a0, $a0, -0x1C50
    ctx->pc = 0x172038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960048));
label_17203c:
    // 0x17203c: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x17203cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
label_172040:
    // 0x172040: 0x805c610  j           func_171840
label_172044:
    if (ctx->pc == 0x172044u) {
        ctx->pc = 0x172044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172040u;
        // 0x172044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172048u;
        goto label_172048;
    }
    ctx->pc = 0x172040u;
    ctx->pc = 0x172044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172040u;
    // 0x172044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x172048u;
label_172048:
    // 0x172048: 0x18c00026  blez        $a2, . + 4 + (0x26 << 2)
label_17204c:
    if (ctx->pc == 0x17204Cu) {
        ctx->pc = 0x17204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172048u;
        // 0x17204c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172050u;
        goto label_172050;
    }
    ctx->pc = 0x172048u;
    {
        const bool branch_taken_0x172048 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x17204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172048u;
        // 0x17204c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172048) {
            ctx->pc = 0x1720E4u;
            goto label_1720e4;
        }
    }
    ctx->pc = 0x172050u;
label_172050:
    // 0x172050: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x172050u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_172054:
    // 0x172054: 0x11200023  beqz        $t1, . + 4 + (0x23 << 2)
label_172058:
    if (ctx->pc == 0x172058u) {
        ctx->pc = 0x17205Cu;
        goto label_17205c;
    }
    ctx->pc = 0x172054u;
    {
        const bool branch_taken_0x172054 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x172054) {
            ctx->pc = 0x1720E4u;
            goto label_1720e4;
        }
    }
    ctx->pc = 0x17205Cu;
label_17205c:
    // 0x17205c: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_172060:
    if (ctx->pc == 0x172060u) {
        ctx->pc = 0x172060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17205Cu;
        // 0x172060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172064u;
        goto label_172064;
    }
    ctx->pc = 0x17205Cu;
    {
        const bool branch_taken_0x17205c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x172060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17205Cu;
        // 0x172060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17205c) {
            ctx->pc = 0x1720A8u;
            goto label_1720a8;
        }
    }
    ctx->pc = 0x172064u;
label_172064:
    // 0x172064: 0x54a20018  bnel        $a1, $v0, . + 4 + (0x18 << 2)
label_172068:
    if (ctx->pc == 0x172068u) {
        ctx->pc = 0x172068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172064u;
        // 0x172068: 0x8d02001c  lw          $v0, 0x1C($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17206Cu;
        goto label_17206c;
    }
    ctx->pc = 0x172064u;
    {
        const bool branch_taken_0x172064 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x172064) {
            ctx->pc = 0x172068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172064u;
            // 0x172068: 0x8d02001c  lw          $v0, 0x1C($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1720C8u;
            goto label_1720c8;
        }
    }
    ctx->pc = 0x17206Cu;
label_17206c:
    // 0x17206c: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x17206cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_172070:
    // 0x172070: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x172070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_172074:
    // 0x172074: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x172074u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_172078:
    // 0x172078: 0x8d060014  lw          $a2, 0x14($t0)
    ctx->pc = 0x172078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_17207c:
    // 0x17207c: 0x28820000  slti        $v0, $a0, 0x0
    ctx->pc = 0x17207cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
label_172080:
    // 0x172080: 0x8d070018  lw          $a3, 0x18($t0)
    ctx->pc = 0x172080u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_172084:
    // 0x172084: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x172084u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_172088:
    // 0x172088: 0x1263023  subu        $a2, $t1, $a2
    ctx->pc = 0x172088u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_17208c:
    // 0x17208c: 0xad040010  sw          $a0, 0x10($t0)
    ctx->pc = 0x17208cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 4));
label_172090:
    // 0x172090: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x172090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_172094:
    // 0x172094: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x172094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_172098:
    // 0x172098: 0xe5182a  slt         $v1, $a3, $a1
    ctx->pc = 0x172098u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_17209c:
    // 0x17209c: 0xe3280b  movn        $a1, $a3, $v1
    ctx->pc = 0x17209cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
label_1720a0:
    // 0x1720a0: 0x10860010  beq         $a0, $a2, . + 4 + (0x10 << 2)
label_1720a4:
    if (ctx->pc == 0x1720A4u) {
        ctx->pc = 0x1720A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720A0u;
        // 0x1720a4: 0xad05000c  sw          $a1, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720A8u;
        goto label_1720a8;
    }
    ctx->pc = 0x1720A0u;
    {
        const bool branch_taken_0x1720a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x1720A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720A0u;
        // 0x1720a4: 0xad05000c  sw          $a1, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720a0) {
            ctx->pc = 0x1720E4u;
            goto label_1720e4;
        }
    }
    ctx->pc = 0x1720A8u;
label_1720a8:
    // 0x1720a8: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x1720a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_1720ac:
    // 0x1720ac: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_1720b0:
    if (ctx->pc == 0x1720B0u) {
        ctx->pc = 0x1720B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720ACu;
        // 0x1720b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720B4u;
        goto label_1720b4;
    }
    ctx->pc = 0x1720ACu;
    {
        const bool branch_taken_0x1720ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1720ac) {
            ctx->pc = 0x1720B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1720ACu;
            // 0x1720b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1720E4u;
            goto label_1720e4;
        }
    }
    ctx->pc = 0x1720B4u;
label_1720b4:
    // 0x1720b4: 0x8d040020  lw          $a0, 0x20($t0)
    ctx->pc = 0x1720b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
label_1720b8:
    // 0x1720b8: 0x40f809  jalr        $v0
label_1720bc:
    if (ctx->pc == 0x1720BCu) {
        ctx->pc = 0x1720BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720B8u;
        // 0x1720bc: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720C0u;
        goto label_1720c0;
    }
    ctx->pc = 0x1720B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1720C0u);
        ctx->pc = 0x1720BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720B8u;
        // 0x1720bc: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1720B8u, 0x1720C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1720C0u;
label_1720c0:
    // 0x1720c0: 0x10000008  b           . + 4 + (0x8 << 2)
label_1720c4:
    if (ctx->pc == 0x1720C4u) {
        ctx->pc = 0x1720C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720C0u;
        // 0x1720c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720C8u;
        goto label_1720c8;
    }
    ctx->pc = 0x1720C0u;
    {
        const bool branch_taken_0x1720c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1720C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720C0u;
        // 0x1720c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720c0) {
            ctx->pc = 0x1720E4u;
            goto label_1720e4;
        }
    }
    ctx->pc = 0x1720C8u;
label_1720c8:
    // 0x1720c8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1720c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1720cc:
    // 0x1720cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1720d0:
    if (ctx->pc == 0x1720D0u) {
        ctx->pc = 0x1720D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720CCu;
        // 0x1720d0: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720D4u;
        goto label_1720d4;
    }
    ctx->pc = 0x1720CCu;
    {
        const bool branch_taken_0x1720cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1720D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720CCu;
        // 0x1720d0: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720cc) {
            ctx->pc = 0x1720E0u;
            goto label_1720e0;
        }
    }
    ctx->pc = 0x1720D4u;
label_1720d4:
    // 0x1720d4: 0x8d040020  lw          $a0, 0x20($t0)
    ctx->pc = 0x1720d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
label_1720d8:
    // 0x1720d8: 0x40f809  jalr        $v0
label_1720dc:
    if (ctx->pc == 0x1720DCu) {
        ctx->pc = 0x1720DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720D8u;
        // 0x1720dc: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720E0u;
        goto label_1720e0;
    }
    ctx->pc = 0x1720D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1720E0u);
        ctx->pc = 0x1720DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720D8u;
        // 0x1720dc: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1720D8u, 0x1720E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1720E0u;
label_1720e0:
    // 0x1720e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1720e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1720e4:
    // 0x1720e4: 0x3e00008  jr          $ra
label_1720e8:
    if (ctx->pc == 0x1720E8u) {
        ctx->pc = 0x1720E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720E4u;
        // 0x1720e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720ECu;
        goto label_1720ec;
    }
    ctx->pc = 0x1720E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1720E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720E4u;
        // 0x1720e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1720E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1720ECu;
label_1720ec:
    // 0x1720ec: 0x0  nop
    ctx->pc = 0x1720ecu;
    // NOP
label_1720f0:
    // 0x1720f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1720f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1720f4:
    // 0x1720f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1720f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1720f8:
    // 0x1720f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1720f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1720fc:
    // 0x1720fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1720fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_172100:
    // 0x172100: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x172100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_172104:
    // 0x172104: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x172104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_172108:
    // 0x172108: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x172108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_17210c:
    // 0x17210c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17210cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_172110:
    // 0x172110: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x172110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_172114:
    // 0x172114: 0xc05c5f6  jal         func_1717D8
label_172118:
    if (ctx->pc == 0x172118u) {
        ctx->pc = 0x172118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172114u;
        // 0x172118: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17211Cu;
        goto label_17211c;
    }
    ctx->pc = 0x172114u;
    SET_GPR_U32(ctx, 31, 0x17211Cu);
    ctx->pc = 0x172118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172114u;
    // 0x172118: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x172114u, 0x17211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17211Cu;
label_17211c:
    // 0x17211c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17211cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_172120:
    // 0x172120: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x172120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_172124:
    // 0x172124: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x172124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_172128:
    // 0x172128: 0xc05c856  jal         func_172158
label_17212c:
    if (ctx->pc == 0x17212Cu) {
        ctx->pc = 0x17212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172128u;
        // 0x17212c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172130u;
        goto label_172130;
    }
    ctx->pc = 0x172128u;
    SET_GPR_U32(ctx, 31, 0x172130u);
    ctx->pc = 0x17212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172128u;
    // 0x17212c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172158u, 0x172128u, 0x172130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172130u;
label_172130:
    // 0x172130: 0xc05c5fc  jal         func_1717F0
label_172134:
    if (ctx->pc == 0x172134u) {
        ctx->pc = 0x172134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172130u;
        // 0x172134: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172138u;
        goto label_172138;
    }
    ctx->pc = 0x172130u;
    SET_GPR_U32(ctx, 31, 0x172138u);
    ctx->pc = 0x172134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172130u;
    // 0x172134: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x172130u, 0x172138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172138u;
label_172138:
    // 0x172138: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172138u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_17213c:
    // 0x17213c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17213cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_172140:
    // 0x172140: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x172140u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172144:
    // 0x172144: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172144u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172148:
    // 0x172148: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x172148u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_17214c:
    // 0x17214c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17214cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_172150:
    // 0x172150: 0x3e00008  jr          $ra
label_172154:
    if (ctx->pc == 0x172154u) {
        ctx->pc = 0x172154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172150u;
        // 0x172154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172158u;
        goto label_fallthrough_0x172150;
    }
    ctx->pc = 0x172150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172150u;
        // 0x172154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x172150:
    ctx->pc = 0x172158u;
}

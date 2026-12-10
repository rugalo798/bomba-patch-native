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

// Function: sub_00181AE0
// Address: 0x181ae0 - 0x181d30
void sub_00181AE0_0x181ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181AE0_0x181ae0");
#endif

    switch (ctx->pc) {
        case 0x181b00u: goto label_181b00;
        case 0x181b0cu: goto label_181b0c;
        case 0x181b18u: goto label_181b18;
        case 0x181b24u: goto label_181b24;
        case 0x181b44u: goto label_181b44;
        case 0x181b4cu: goto label_181b4c;
        case 0x181b5cu: goto label_181b5c;
        case 0x181b6cu: goto label_181b6c;
        case 0x181b78u: goto label_181b78;
        case 0x181b84u: goto label_181b84;
        case 0x181b90u: goto label_181b90;
        case 0x181b9cu: goto label_181b9c;
        case 0x181ba8u: goto label_181ba8;
        case 0x181bb4u: goto label_181bb4;
        case 0x181bc0u: goto label_181bc0;
        case 0x181bccu: goto label_181bcc;
        case 0x181bd8u: goto label_181bd8;
        case 0x181be4u: goto label_181be4;
        case 0x181bf0u: goto label_181bf0;
        case 0x181c08u: goto label_181c08;
        case 0x181c10u: goto label_181c10;
        case 0x181c18u: goto label_181c18;
        case 0x181c20u: goto label_181c20;
        case 0x181c28u: goto label_181c28;
        case 0x181c30u: goto label_181c30;
        case 0x181c38u: goto label_181c38;
        case 0x181c40u: goto label_181c40;
        case 0x181c48u: goto label_181c48;
        case 0x181c50u: goto label_181c50;
        case 0x181c58u: goto label_181c58;
        case 0x181c60u: goto label_181c60;
        case 0x181c68u: goto label_181c68;
        case 0x181c70u: goto label_181c70;
        case 0x181c78u: goto label_181c78;
        case 0x181c80u: goto label_181c80;
        case 0x181c88u: goto label_181c88;
        case 0x181c90u: goto label_181c90;
        case 0x181c98u: goto label_181c98;
        case 0x181ca0u: goto label_181ca0;
        case 0x181ca8u: goto label_181ca8;
        case 0x181cb0u: goto label_181cb0;
        case 0x181cb8u: goto label_181cb8;
        case 0x181cc0u: goto label_181cc0;
        case 0x181cc8u: goto label_181cc8;
        case 0x181cd0u: goto label_181cd0;
        case 0x181cd8u: goto label_181cd8;
        case 0x181ce0u: goto label_181ce0;
        case 0x181ce8u: goto label_181ce8;
        case 0x181cf0u: goto label_181cf0;
        case 0x181cf8u: goto label_181cf8;
        case 0x181d00u: goto label_181d00;
        case 0x181d08u: goto label_181d08;
        case 0x181d10u: goto label_181d10;
        case 0x181d18u: goto label_181d18;
        default: break;
    }

    ctx->pc = 0x181ae0u;

    // 0x181ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181ae4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181ae8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x181aec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181af0: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x181af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x181af4: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x181AF4u;
    {
        const bool branch_taken_0x181af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181af4) {
            ctx->pc = 0x181C08u;
            goto label_181c08;
        }
    }
    ctx->pc = 0x181AFCu;
    // 0x181afc: 0x32030002  andi        $v1, $s0, 0x2
    ctx->pc = 0x181afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
label_181b00:
    // 0x181b00: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x181B00u;
    {
        const bool branch_taken_0x181b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b00) {
            ctx->pc = 0x181C18u;
            goto label_181c18;
        }
    }
    ctx->pc = 0x181B08u;
    // 0x181b08: 0x32030004  andi        $v1, $s0, 0x4
    ctx->pc = 0x181b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
label_181b0c:
    // 0x181b0c: 0x14600046  bnez        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x181B0Cu;
    {
        const bool branch_taken_0x181b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b0c) {
            ctx->pc = 0x181C28u;
            goto label_181c28;
        }
    }
    ctx->pc = 0x181B14u;
    // 0x181b14: 0x32030008  andi        $v1, $s0, 0x8
    ctx->pc = 0x181b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_181b18:
    // 0x181b18: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x181B18u;
    {
        const bool branch_taken_0x181b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b18) {
            ctx->pc = 0x181C38u;
            goto label_181c38;
        }
    }
    ctx->pc = 0x181B20u;
    // 0x181b20: 0x32030010  andi        $v1, $s0, 0x10
    ctx->pc = 0x181b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
label_181b24:
    // 0x181b24: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x181B24u;
    {
        const bool branch_taken_0x181b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x181b24) {
            ctx->pc = 0x181B4Cu;
            goto label_181b4c;
        }
    }
    ctx->pc = 0x181B2Cu;
    // 0x181b2c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181b30: 0x9063f9cf  lbu         $v1, -0x631($v1)
    ctx->pc = 0x181b30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CFu));
    // 0x181b34: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x181B34u;
    {
        const bool branch_taken_0x181b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x181b34) {
            ctx->pc = 0x181B4Cu;
            goto label_181b4c;
        }
    }
    ctx->pc = 0x181B3Cu;
    // 0x181b3c: 0xc062dac  jal         func_18B6B0
    ctx->pc = 0x181B3Cu;
    SET_GPR_U32(ctx, 31, 0x181B44u);
    ctx->pc = 0x18B6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B6B0u, 0x181B3Cu, 0x181B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B44u;
label_181b44:
    // 0x181b44: 0xc062d44  jal         func_18B510
    ctx->pc = 0x181B44u;
    SET_GPR_U32(ctx, 31, 0x181B4Cu);
    ctx->pc = 0x181B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181B44u;
    // 0x181b48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B510u, 0x181B44u, 0x181B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181B4Cu;
label_181b4c:
    // 0x181b4c: 0x32030020  andi        $v1, $s0, 0x20
    ctx->pc = 0x181b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
    // 0x181b50: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x181B50u;
    {
        const bool branch_taken_0x181b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b50) {
            ctx->pc = 0x181C48u;
            goto label_181c48;
        }
    }
    ctx->pc = 0x181B58u;
    // 0x181b58: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x181b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_181b5c:
    // 0x181b5c: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x181b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x181b60: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x181B60u;
    {
        const bool branch_taken_0x181b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b60) {
            ctx->pc = 0x181C58u;
            goto label_181c58;
        }
    }
    ctx->pc = 0x181B68u;
    // 0x181b68: 0x32030040  andi        $v1, $s0, 0x40
    ctx->pc = 0x181b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
label_181b6c:
    // 0x181b6c: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x181B6Cu;
    {
        const bool branch_taken_0x181b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b6c) {
            ctx->pc = 0x181C68u;
            goto label_181c68;
        }
    }
    ctx->pc = 0x181B74u;
    // 0x181b74: 0x32030080  andi        $v1, $s0, 0x80
    ctx->pc = 0x181b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
label_181b78:
    // 0x181b78: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x181B78u;
    {
        const bool branch_taken_0x181b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b78) {
            ctx->pc = 0x181C78u;
            goto label_181c78;
        }
    }
    ctx->pc = 0x181B80u;
    // 0x181b80: 0x32030100  andi        $v1, $s0, 0x100
    ctx->pc = 0x181b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
label_181b84:
    // 0x181b84: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x181B84u;
    {
        const bool branch_taken_0x181b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b84) {
            ctx->pc = 0x181C88u;
            goto label_181c88;
        }
    }
    ctx->pc = 0x181B8Cu;
    // 0x181b8c: 0x32030200  andi        $v1, $s0, 0x200
    ctx->pc = 0x181b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
label_181b90:
    // 0x181b90: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x181B90u;
    {
        const bool branch_taken_0x181b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b90) {
            ctx->pc = 0x181C98u;
            goto label_181c98;
        }
    }
    ctx->pc = 0x181B98u;
    // 0x181b98: 0x32030400  andi        $v1, $s0, 0x400
    ctx->pc = 0x181b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1024);
label_181b9c:
    // 0x181b9c: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x181B9Cu;
    {
        const bool branch_taken_0x181b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181b9c) {
            ctx->pc = 0x181CA8u;
            goto label_181ca8;
        }
    }
    ctx->pc = 0x181BA4u;
    // 0x181ba4: 0x32030800  andi        $v1, $s0, 0x800
    ctx->pc = 0x181ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
label_181ba8:
    // 0x181ba8: 0x14600043  bnez        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x181BA8u;
    {
        const bool branch_taken_0x181ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181ba8) {
            ctx->pc = 0x181CB8u;
            goto label_181cb8;
        }
    }
    ctx->pc = 0x181BB0u;
    // 0x181bb0: 0x32031000  andi        $v1, $s0, 0x1000
    ctx->pc = 0x181bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
label_181bb4:
    // 0x181bb4: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x181BB4u;
    {
        const bool branch_taken_0x181bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181bb4) {
            ctx->pc = 0x181CC8u;
            goto label_181cc8;
        }
    }
    ctx->pc = 0x181BBCu;
    // 0x181bbc: 0x32032000  andi        $v1, $s0, 0x2000
    ctx->pc = 0x181bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8192);
label_181bc0:
    // 0x181bc0: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x181BC0u;
    {
        const bool branch_taken_0x181bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181bc0) {
            ctx->pc = 0x181CD8u;
            goto label_181cd8;
        }
    }
    ctx->pc = 0x181BC8u;
    // 0x181bc8: 0x32034000  andi        $v1, $s0, 0x4000
    ctx->pc = 0x181bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16384);
label_181bcc:
    // 0x181bcc: 0x14600046  bnez        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x181BCCu;
    {
        const bool branch_taken_0x181bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181bcc) {
            ctx->pc = 0x181CE8u;
            goto label_181ce8;
        }
    }
    ctx->pc = 0x181BD4u;
    // 0x181bd4: 0x32038000  andi        $v1, $s0, 0x8000
    ctx->pc = 0x181bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32768);
label_181bd8:
    // 0x181bd8: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x181BD8u;
    {
        const bool branch_taken_0x181bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181bd8) {
            ctx->pc = 0x181CF8u;
            goto label_181cf8;
        }
    }
    ctx->pc = 0x181BE0u;
    // 0x181be0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x181be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_181be4:
    // 0x181be4: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x181be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x181be8: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x181BE8u;
    {
        const bool branch_taken_0x181be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181be8) {
            ctx->pc = 0x181D08u;
            goto label_181d08;
        }
    }
    ctx->pc = 0x181BF0u;
label_181bf0:
    // 0x181bf0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181bf4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181bf8: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x181bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181bfc: 0x902025  or          $a0, $a0, $s0
    ctx->pc = 0x181bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 16));
    // 0x181c00: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x181C00u;
    {
        const bool branch_taken_0x181c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C00u;
        // 0x181c04: 0xac64fa48  sw          $a0, -0x5B8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965832), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c00) {
            ctx->pc = 0x181D18u;
            goto label_181d18;
        }
    }
    ctx->pc = 0x181C08u;
label_181c08:
    // 0x181c08: 0xc063910  jal         func_18E440
    ctx->pc = 0x181C08u;
    SET_GPR_U32(ctx, 31, 0x181C10u);
    ctx->pc = 0x18E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E440u, 0x181C08u, 0x181C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C10u;
label_181c10:
    // 0x181c10: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x181C10u;
    {
        const bool branch_taken_0x181c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C10u;
        // 0x181c14: 0x32030002  andi        $v1, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c10) {
            ctx->pc = 0x181B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b00;
        }
    }
    ctx->pc = 0x181C18u;
label_181c18:
    // 0x181c18: 0xc064b88  jal         func_192E20
    ctx->pc = 0x181C18u;
    SET_GPR_U32(ctx, 31, 0x181C20u);
    ctx->pc = 0x192E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192E20u, 0x181C18u, 0x181C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C20u;
label_181c20:
    // 0x181c20: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x181C20u;
    {
        const bool branch_taken_0x181c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C20u;
        // 0x181c24: 0x32030004  andi        $v1, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c20) {
            ctx->pc = 0x181B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b0c;
        }
    }
    ctx->pc = 0x181C28u;
label_181c28:
    // 0x181c28: 0xc064200  jal         func_190800
    ctx->pc = 0x181C28u;
    SET_GPR_U32(ctx, 31, 0x181C30u);
    ctx->pc = 0x190800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190800u, 0x181C28u, 0x181C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C30u;
label_181c30:
    // 0x181c30: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x181C30u;
    {
        const bool branch_taken_0x181c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C30u;
        // 0x181c34: 0x32030008  andi        $v1, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c30) {
            ctx->pc = 0x181B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b18;
        }
    }
    ctx->pc = 0x181C38u;
label_181c38:
    // 0x181c38: 0xc0651d8  jal         func_194760
    ctx->pc = 0x181C38u;
    SET_GPR_U32(ctx, 31, 0x181C40u);
    ctx->pc = 0x194760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194760u, 0x181C38u, 0x181C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C40u;
label_181c40:
    // 0x181c40: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x181C40u;
    {
        const bool branch_taken_0x181c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C40u;
        // 0x181c44: 0x32030010  andi        $v1, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c40) {
            ctx->pc = 0x181B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b24;
        }
    }
    ctx->pc = 0x181C48u;
label_181c48:
    // 0x181c48: 0xc060300  jal         func_180C00
    ctx->pc = 0x181C48u;
    SET_GPR_U32(ctx, 31, 0x181C50u);
    ctx->pc = 0x180C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180C00u, 0x181C48u, 0x181C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C50u;
label_181c50:
    // 0x181c50: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x181C50u;
    {
        const bool branch_taken_0x181c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C50u;
        // 0x181c54: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c50) {
            ctx->pc = 0x181B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b5c;
        }
    }
    ctx->pc = 0x181C58u;
label_181c58:
    // 0x181c58: 0xc05ff40  jal         func_17FD00
    ctx->pc = 0x181C58u;
    SET_GPR_U32(ctx, 31, 0x181C60u);
    ctx->pc = 0x17FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FD00u, 0x181C58u, 0x181C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C60u;
label_181c60:
    // 0x181c60: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x181C60u;
    {
        const bool branch_taken_0x181c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C60u;
        // 0x181c64: 0x32030040  andi        $v1, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c60) {
            ctx->pc = 0x181B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b6c;
        }
    }
    ctx->pc = 0x181C68u;
label_181c68:
    // 0x181c68: 0xc0621f4  jal         func_1887D0
    ctx->pc = 0x181C68u;
    SET_GPR_U32(ctx, 31, 0x181C70u);
    ctx->pc = 0x1887D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1887D0u, 0x181C68u, 0x181C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C70u;
label_181c70:
    // 0x181c70: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x181C70u;
    {
        const bool branch_taken_0x181c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C70u;
        // 0x181c74: 0x32030080  andi        $v1, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c70) {
            ctx->pc = 0x181B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b78;
        }
    }
    ctx->pc = 0x181C78u;
label_181c78:
    // 0x181c78: 0xc061d5c  jal         func_187570
    ctx->pc = 0x181C78u;
    SET_GPR_U32(ctx, 31, 0x181C80u);
    ctx->pc = 0x187570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187570u, 0x181C78u, 0x181C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C80u;
label_181c80:
    // 0x181c80: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x181C80u;
    {
        const bool branch_taken_0x181c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C80u;
        // 0x181c84: 0x32030100  andi        $v1, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c80) {
            ctx->pc = 0x181B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b84;
        }
    }
    ctx->pc = 0x181C88u;
label_181c88:
    // 0x181c88: 0xc062568  jal         func_1895A0
    ctx->pc = 0x181C88u;
    SET_GPR_U32(ctx, 31, 0x181C90u);
    ctx->pc = 0x1895A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1895A0u, 0x181C88u, 0x181C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C90u;
label_181c90:
    // 0x181c90: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x181C90u;
    {
        const bool branch_taken_0x181c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181C90u;
        // 0x181c94: 0x32030200  andi        $v1, $s0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181c90) {
            ctx->pc = 0x181B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b90;
        }
    }
    ctx->pc = 0x181C98u;
label_181c98:
    // 0x181c98: 0xc062ed0  jal         func_18BB40
    ctx->pc = 0x181C98u;
    SET_GPR_U32(ctx, 31, 0x181CA0u);
    ctx->pc = 0x18BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB40u, 0x181C98u, 0x181CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CA0u;
label_181ca0:
    // 0x181ca0: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x181CA0u;
    {
        const bool branch_taken_0x181ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CA0u;
        // 0x181ca4: 0x32030400  andi        $v1, $s0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181ca0) {
            ctx->pc = 0x181B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181b9c;
        }
    }
    ctx->pc = 0x181CA8u;
label_181ca8:
    // 0x181ca8: 0xc061b54  jal         func_186D50
    ctx->pc = 0x181CA8u;
    SET_GPR_U32(ctx, 31, 0x181CB0u);
    ctx->pc = 0x186D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D50u, 0x181CA8u, 0x181CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CB0u;
label_181cb0:
    // 0x181cb0: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x181CB0u;
    {
        const bool branch_taken_0x181cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CB0u;
        // 0x181cb4: 0x32030800  andi        $v1, $s0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181cb0) {
            ctx->pc = 0x181BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181ba8;
        }
    }
    ctx->pc = 0x181CB8u;
label_181cb8:
    // 0x181cb8: 0xc065a9c  jal         func_196A70
    ctx->pc = 0x181CB8u;
    SET_GPR_U32(ctx, 31, 0x181CC0u);
    ctx->pc = 0x196A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196A70u, 0x181CB8u, 0x181CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CC0u;
label_181cc0:
    // 0x181cc0: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x181CC0u;
    {
        const bool branch_taken_0x181cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CC0u;
        // 0x181cc4: 0x32031000  andi        $v1, $s0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181cc0) {
            ctx->pc = 0x181BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181bb4;
        }
    }
    ctx->pc = 0x181CC8u;
label_181cc8:
    // 0x181cc8: 0xc065780  jal         func_195E00
    ctx->pc = 0x181CC8u;
    SET_GPR_U32(ctx, 31, 0x181CD0u);
    ctx->pc = 0x195E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195E00u, 0x181CC8u, 0x181CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CD0u;
label_181cd0:
    // 0x181cd0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x181CD0u;
    {
        const bool branch_taken_0x181cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CD0u;
        // 0x181cd4: 0x32032000  andi        $v1, $s0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181cd0) {
            ctx->pc = 0x181BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181bc0;
        }
    }
    ctx->pc = 0x181CD8u;
label_181cd8:
    // 0x181cd8: 0xc0662c8  jal         func_198B20
    ctx->pc = 0x181CD8u;
    SET_GPR_U32(ctx, 31, 0x181CE0u);
    ctx->pc = 0x198B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198B20u, 0x181CD8u, 0x181CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CE0u;
label_181ce0:
    // 0x181ce0: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x181CE0u;
    {
        const bool branch_taken_0x181ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CE0u;
        // 0x181ce4: 0x32034000  andi        $v1, $s0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181ce0) {
            ctx->pc = 0x181BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181CE8u;
label_181ce8:
    // 0x181ce8: 0xc065e44  jal         func_197910
    ctx->pc = 0x181CE8u;
    SET_GPR_U32(ctx, 31, 0x181CF0u);
    ctx->pc = 0x197910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197910u, 0x181CE8u, 0x181CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181CF0u;
label_181cf0:
    // 0x181cf0: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x181CF0u;
    {
        const bool branch_taken_0x181cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181CF0u;
        // 0x181cf4: 0x32038000  andi        $v1, $s0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181cf0) {
            ctx->pc = 0x181BD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181bd8;
        }
    }
    ctx->pc = 0x181CF8u;
label_181cf8:
    // 0x181cf8: 0xc0664b8  jal         func_1992E0
    ctx->pc = 0x181CF8u;
    SET_GPR_U32(ctx, 31, 0x181D00u);
    ctx->pc = 0x1992E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1992E0u, 0x181CF8u, 0x181D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D00u;
label_181d00:
    // 0x181d00: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x181D00u;
    {
        const bool branch_taken_0x181d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181D00u;
        // 0x181d04: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181d00) {
            ctx->pc = 0x181BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181be4;
        }
    }
    ctx->pc = 0x181D08u;
label_181d08:
    // 0x181d08: 0xc061864  jal         func_186190
    ctx->pc = 0x181D08u;
    SET_GPR_U32(ctx, 31, 0x181D10u);
    ctx->pc = 0x186190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186190u, 0x181D08u, 0x181D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D10u;
label_181d10:
    // 0x181d10: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x181D10u;
    {
        const bool branch_taken_0x181d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181d10) {
            ctx->pc = 0x181BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181bf0;
        }
    }
    ctx->pc = 0x181D18u;
label_181d18:
    // 0x181d18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181d1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181d20: 0x3e00008  jr          $ra
    ctx->pc = 0x181D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181D20u;
        // 0x181d24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181D28u;
    // 0x181d28: 0x0  nop
    ctx->pc = 0x181d28u;
    // NOP
    // 0x181d2c: 0x0  nop
    ctx->pc = 0x181d2cu;
    // NOP
    ctx->pc = 0x181d30u;
}

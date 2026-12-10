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

// Function: sub_002EFF00
// Address: 0x2eff00 - 0x2f0310
void sub_002EFF00_0x2eff00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EFF00_0x2eff00");
#endif

    switch (ctx->pc) {
        case 0x2f0004u: goto label_2f0004;
        case 0x2f0020u: goto label_2f0020;
        case 0x2f003cu: goto label_2f003c;
        case 0x2f0058u: goto label_2f0058;
        case 0x2f0074u: goto label_2f0074;
        case 0x2f0090u: goto label_2f0090;
        case 0x2f00acu: goto label_2f00ac;
        case 0x2f00c8u: goto label_2f00c8;
        case 0x2f00e4u: goto label_2f00e4;
        case 0x2f00f4u: goto label_2f00f4;
        case 0x2f0110u: goto label_2f0110;
        case 0x2f012cu: goto label_2f012c;
        case 0x2f0148u: goto label_2f0148;
        case 0x2f0164u: goto label_2f0164;
        case 0x2f0180u: goto label_2f0180;
        case 0x2f019cu: goto label_2f019c;
        case 0x2f01b8u: goto label_2f01b8;
        case 0x2f01d4u: goto label_2f01d4;
        case 0x2f01f0u: goto label_2f01f0;
        case 0x2f020cu: goto label_2f020c;
        case 0x2f021cu: goto label_2f021c;
        case 0x2f0238u: goto label_2f0238;
        case 0x2f02a0u: goto label_2f02a0;
        case 0x2f02f0u: goto label_2f02f0;
        case 0x2f02fcu: goto label_2f02fc;
        case 0x2f0308u: goto label_2f0308;
        default: break;
    }

    ctx->pc = 0x2eff00u;

    // 0x2eff00: 0x3c068408  lui         $a2, 0x8408
    ctx->pc = 0x2eff00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33800 << 16));
    // 0x2eff04: 0x34c278e9  ori         $v0, $a2, 0x78E9
    ctx->pc = 0x2eff04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30953);
    // 0x2eff08: 0x108200cb  beq         $a0, $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x2EFF08u;
    {
        const bool branch_taken_0x2eff08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff08) {
            ctx->pc = 0x2F0238u;
            goto label_2f0238;
        }
    }
    ctx->pc = 0x2EFF10u;
    // 0x2eff10: 0x34c278e7  ori         $v0, $a2, 0x78E7
    ctx->pc = 0x2eff10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30951);
    // 0x2eff14: 0x108200bd  beq         $a0, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x2EFF14u;
    {
        const bool branch_taken_0x2eff14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff14) {
            ctx->pc = 0x2F020Cu;
            goto label_2f020c;
        }
    }
    ctx->pc = 0x2EFF1Cu;
    // 0x2eff1c: 0x34c278ee  ori         $v0, $a2, 0x78EE
    ctx->pc = 0x2eff1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30958);
    // 0x2eff20: 0x108200b3  beq         $a0, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x2EFF20u;
    {
        const bool branch_taken_0x2eff20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff20) {
            ctx->pc = 0x2F01F0u;
            goto label_2f01f0;
        }
    }
    ctx->pc = 0x2EFF28u;
    // 0x2eff28: 0x34c278e6  ori         $v0, $a2, 0x78E6
    ctx->pc = 0x2eff28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30950);
    // 0x2eff2c: 0x108200a9  beq         $a0, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x2EFF2Cu;
    {
        const bool branch_taken_0x2eff2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff2c) {
            ctx->pc = 0x2F01D4u;
            goto label_2f01d4;
        }
    }
    ctx->pc = 0x2EFF34u;
    // 0x2eff34: 0x3c058e08  lui         $a1, 0x8E08
    ctx->pc = 0x2eff34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36360 << 16));
    // 0x2eff38: 0x34a200de  ori         $v0, $a1, 0xDE
    ctx->pc = 0x2eff38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)222);
    // 0x2eff3c: 0x1082009e  beq         $a0, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x2EFF3Cu;
    {
        const bool branch_taken_0x2eff3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff3c) {
            ctx->pc = 0x2F01B8u;
            goto label_2f01b8;
        }
    }
    ctx->pc = 0x2EFF44u;
    // 0x2eff44: 0x34c278ed  ori         $v0, $a2, 0x78ED
    ctx->pc = 0x2eff44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30957);
    // 0x2eff48: 0x10820094  beq         $a0, $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x2EFF48u;
    {
        const bool branch_taken_0x2eff48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff48) {
            ctx->pc = 0x2F019Cu;
            goto label_2f019c;
        }
    }
    ctx->pc = 0x2EFF50u;
    // 0x2eff50: 0x34c278ce  ori         $v0, $a2, 0x78CE
    ctx->pc = 0x2eff50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30926);
    // 0x2eff54: 0x1082008a  beq         $a0, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x2EFF54u;
    {
        const bool branch_taken_0x2eff54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff54) {
            ctx->pc = 0x2F0180u;
            goto label_2f0180;
        }
    }
    ctx->pc = 0x2EFF5Cu;
    // 0x2eff5c: 0x34c278cd  ori         $v0, $a2, 0x78CD
    ctx->pc = 0x2eff5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30925);
    // 0x2eff60: 0x10820080  beq         $a0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x2EFF60u;
    {
        const bool branch_taken_0x2eff60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff60) {
            ctx->pc = 0x2F0164u;
            goto label_2f0164;
        }
    }
    ctx->pc = 0x2EFF68u;
    // 0x2eff68: 0x34c278ca  ori         $v0, $a2, 0x78CA
    ctx->pc = 0x2eff68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30922);
    // 0x2eff6c: 0x10820076  beq         $a0, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x2EFF6Cu;
    {
        const bool branch_taken_0x2eff6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff6c) {
            ctx->pc = 0x2F0148u;
            goto label_2f0148;
        }
    }
    ctx->pc = 0x2EFF74u;
    // 0x2eff74: 0x3c038608  lui         $v1, 0x8608
    ctx->pc = 0x2eff74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34312 << 16));
    // 0x2eff78: 0x346278c9  ori         $v0, $v1, 0x78C9
    ctx->pc = 0x2eff78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30921);
    // 0x2eff7c: 0x1082006b  beq         $a0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2EFF7Cu;
    {
        const bool branch_taken_0x2eff7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff7c) {
            ctx->pc = 0x2F012Cu;
            goto label_2f012c;
        }
    }
    ctx->pc = 0x2EFF84u;
    // 0x2eff84: 0x34c278b7  ori         $v0, $a2, 0x78B7
    ctx->pc = 0x2eff84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30903);
    // 0x2eff88: 0x10820061  beq         $a0, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x2EFF88u;
    {
        const bool branch_taken_0x2eff88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff88) {
            ctx->pc = 0x2F0110u;
            goto label_2f0110;
        }
    }
    ctx->pc = 0x2EFF90u;
    // 0x2eff90: 0x34c278b5  ori         $v0, $a2, 0x78B5
    ctx->pc = 0x2eff90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30901);
    // 0x2eff94: 0x10820053  beq         $a0, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x2EFF94u;
    {
        const bool branch_taken_0x2eff94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eff94) {
            ctx->pc = 0x2F00E4u;
            goto label_2f00e4;
        }
    }
    ctx->pc = 0x2EFF9Cu;
    // 0x2eff9c: 0x34c278bc  ori         $v0, $a2, 0x78BC
    ctx->pc = 0x2eff9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30908);
    // 0x2effa0: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2EFFA0u;
    {
        const bool branch_taken_0x2effa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2effa0) {
            ctx->pc = 0x2F00C8u;
            goto label_2f00c8;
        }
    }
    ctx->pc = 0x2EFFA8u;
    // 0x2effa8: 0x34c278b4  ori         $v0, $a2, 0x78B4
    ctx->pc = 0x2effa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30900);
    // 0x2effac: 0x1082003f  beq         $a0, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2EFFACu;
    {
        const bool branch_taken_0x2effac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2effac) {
            ctx->pc = 0x2F00ACu;
            goto label_2f00ac;
        }
    }
    ctx->pc = 0x2EFFB4u;
    // 0x2effb4: 0x34a200ac  ori         $v0, $a1, 0xAC
    ctx->pc = 0x2effb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)172);
    // 0x2effb8: 0x10820035  beq         $a0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2EFFB8u;
    {
        const bool branch_taken_0x2effb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2effb8) {
            ctx->pc = 0x2F0090u;
            goto label_2f0090;
        }
    }
    ctx->pc = 0x2EFFC0u;
    // 0x2effc0: 0x34c278bb  ori         $v0, $a2, 0x78BB
    ctx->pc = 0x2effc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30907);
    // 0x2effc4: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2EFFC4u;
    {
        const bool branch_taken_0x2effc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2effc4) {
            ctx->pc = 0x2F0074u;
            goto label_2f0074;
        }
    }
    ctx->pc = 0x2EFFCCu;
    // 0x2effcc: 0x34c2789c  ori         $v0, $a2, 0x789C
    ctx->pc = 0x2effccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30876);
    // 0x2effd0: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2EFFD0u;
    {
        const bool branch_taken_0x2effd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2effd0) {
            ctx->pc = 0x2F0058u;
            goto label_2f0058;
        }
    }
    ctx->pc = 0x2EFFD8u;
    // 0x2effd8: 0x34c2789b  ori         $v0, $a2, 0x789B
    ctx->pc = 0x2effd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30875);
    // 0x2effdc: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2EFFDCu;
    {
        const bool branch_taken_0x2effdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2effdc) {
            ctx->pc = 0x2F003Cu;
            goto label_2f003c;
        }
    }
    ctx->pc = 0x2EFFE4u;
    // 0x2effe4: 0x34c27898  ori         $v0, $a2, 0x7898
    ctx->pc = 0x2effe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30872);
    // 0x2effe8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2EFFE8u;
    {
        const bool branch_taken_0x2effe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2effe8) {
            ctx->pc = 0x2F0020u;
            goto label_2f0020;
        }
    }
    ctx->pc = 0x2EFFF0u;
    // 0x2efff0: 0x34627897  ori         $v0, $v1, 0x7897
    ctx->pc = 0x2efff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30871);
    // 0x2efff4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EFFF4u;
    {
        const bool branch_taken_0x2efff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2efff4) {
            ctx->pc = 0x2F0004u;
            goto label_2f0004;
        }
    }
    ctx->pc = 0x2EFFFCu;
    // 0x2efffc: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x2EFFFCu;
    {
        const bool branch_taken_0x2efffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFFFCu;
        // 0x2f0000: 0x3c028608  lui         $v0, 0x8608 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efffc) {
            ctx->pc = 0x2F0254u;
            goto label_2f0254;
        }
    }
    ctx->pc = 0x2F0004u;
label_2f0004:
    // 0x2f0004: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0008: 0x8c4263f4  lw          $v0, 0x63F4($v0)
    ctx->pc = 0x2f0008u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C63F4u));
    // 0x2f000c: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x2F000Cu;
    {
        const bool branch_taken_0x2f000c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f000c) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0014u;
    // 0x2f0014: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0018: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2F0018u;
    {
        const bool branch_taken_0x2f0018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0018u;
        // 0x2f001c: 0xac4063f4  sw          $zero, 0x63F4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0018) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0020u;
label_2f0020:
    // 0x2f0020: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0024: 0x8c42664c  lw          $v0, 0x664C($v0)
    ctx->pc = 0x2f0024u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C664Cu));
    // 0x2f0028: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x2F0028u;
    {
        const bool branch_taken_0x2f0028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0028) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0030u;
    // 0x2f0030: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0034: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2F0034u;
    {
        const bool branch_taken_0x2f0034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0034u;
        // 0x2f0038: 0xac40664c  sw          $zero, 0x664C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0034) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F003Cu;
label_2f003c:
    // 0x2f003c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f003cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0040: 0x8c4268a4  lw          $v0, 0x68A4($v0)
    ctx->pc = 0x2f0040u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C68A4u));
    // 0x2f0044: 0x10400082  beqz        $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x2F0044u;
    {
        const bool branch_taken_0x2f0044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0044) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F004Cu;
    // 0x2f004c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f004cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0050: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x2F0050u;
    {
        const bool branch_taken_0x2f0050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0050u;
        // 0x2f0054: 0xac4068a4  sw          $zero, 0x68A4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0050) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0058u;
label_2f0058:
    // 0x2f0058: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f005c: 0x8c426afc  lw          $v0, 0x6AFC($v0)
    ctx->pc = 0x2f005cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6AFCu));
    // 0x2f0060: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x2F0060u;
    {
        const bool branch_taken_0x2f0060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0060) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0068u;
    // 0x2f0068: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f006c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x2F006Cu;
    {
        const bool branch_taken_0x2f006c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F006Cu;
        // 0x2f0070: 0xac406afc  sw          $zero, 0x6AFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f006c) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0074u;
label_2f0074:
    // 0x2f0074: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0078: 0x8c426d54  lw          $v0, 0x6D54($v0)
    ctx->pc = 0x2f0078u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6D54u));
    // 0x2f007c: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x2F007Cu;
    {
        const bool branch_taken_0x2f007c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f007c) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0084u;
    // 0x2f0084: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0088: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x2F0088u;
    {
        const bool branch_taken_0x2f0088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0088u;
        // 0x2f008c: 0xac406d54  sw          $zero, 0x6D54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0088) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0090u;
label_2f0090:
    // 0x2f0090: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0094: 0x8c426fac  lw          $v0, 0x6FAC($v0)
    ctx->pc = 0x2f0094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6FACu));
    // 0x2f0098: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x2F0098u;
    {
        const bool branch_taken_0x2f0098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0098) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F00A0u;
    // 0x2f00a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f00a4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2F00A4u;
    {
        const bool branch_taken_0x2f00a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F00A4u;
        // 0x2f00a8: 0xac406fac  sw          $zero, 0x6FAC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f00a4) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F00ACu;
label_2f00ac:
    // 0x2f00ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f00acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f00b0: 0x8c427204  lw          $v0, 0x7204($v0)
    ctx->pc = 0x2f00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7204u));
    // 0x2f00b4: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x2F00B4u;
    {
        const bool branch_taken_0x2f00b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f00b4) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F00BCu;
    // 0x2f00bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f00bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f00c0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2F00C0u;
    {
        const bool branch_taken_0x2f00c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F00C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F00C0u;
        // 0x2f00c4: 0xac407204  sw          $zero, 0x7204($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f00c0) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F00C8u;
label_2f00c8:
    // 0x2f00c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f00c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f00cc: 0x8c42745c  lw          $v0, 0x745C($v0)
    ctx->pc = 0x2f00ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C745Cu));
    // 0x2f00d0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2F00D0u;
    {
        const bool branch_taken_0x2f00d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f00d0) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F00D8u;
    // 0x2f00d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f00dc: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x2F00DCu;
    {
        const bool branch_taken_0x2f00dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F00E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F00DCu;
        // 0x2f00e0: 0xac40745c  sw          $zero, 0x745C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f00dc) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F00E4u;
label_2f00e4:
    // 0x2f00e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f00e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f00e8: 0x8c4276b4  lw          $v0, 0x76B4($v0)
    ctx->pc = 0x2f00e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C76B4u));
    // 0x2f00ec: 0x14400080  bnez        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x2F00ECu;
    {
        const bool branch_taken_0x2f00ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f00ec) {
            ctx->pc = 0x2F02F0u;
            goto label_2f02f0;
        }
    }
    ctx->pc = 0x2F00F4u;
label_2f00f4:
    // 0x2f00f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f00f8: 0x8c42790c  lw          $v0, 0x790C($v0)
    ctx->pc = 0x2f00f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C790Cu));
    // 0x2f00fc: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2F00FCu;
    {
        const bool branch_taken_0x2f00fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f00fc) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0104u;
    // 0x2f0104: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0108: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2F0108u;
    {
        const bool branch_taken_0x2f0108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0108u;
        // 0x2f010c: 0xac40790c  sw          $zero, 0x790C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0108) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0110u;
label_2f0110:
    // 0x2f0110: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0114: 0x8c427b64  lw          $v0, 0x7B64($v0)
    ctx->pc = 0x2f0114u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7B64u));
    // 0x2f0118: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2F0118u;
    {
        const bool branch_taken_0x2f0118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0118) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0120u;
    // 0x2f0120: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0124: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2F0124u;
    {
        const bool branch_taken_0x2f0124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0124u;
        // 0x2f0128: 0xac407b64  sw          $zero, 0x7B64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 31588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0124) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F012Cu;
label_2f012c:
    // 0x2f012c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f012cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0130: 0x8c4263f4  lw          $v0, 0x63F4($v0)
    ctx->pc = 0x2f0130u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C63F4u));
    // 0x2f0134: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2F0134u;
    {
        const bool branch_taken_0x2f0134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0134) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F013Cu;
    // 0x2f013c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f013cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0140: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2F0140u;
    {
        const bool branch_taken_0x2f0140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0140u;
        // 0x2f0144: 0xac4063f4  sw          $zero, 0x63F4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0140) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0148u;
label_2f0148:
    // 0x2f0148: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f014c: 0x8c42664c  lw          $v0, 0x664C($v0)
    ctx->pc = 0x2f014cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C664Cu));
    // 0x2f0150: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2F0150u;
    {
        const bool branch_taken_0x2f0150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0150) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0158u;
    // 0x2f0158: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f015c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2F015Cu;
    {
        const bool branch_taken_0x2f015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F015Cu;
        // 0x2f0160: 0xac40664c  sw          $zero, 0x664C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f015c) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0164u;
label_2f0164:
    // 0x2f0164: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0168: 0x8c4268a4  lw          $v0, 0x68A4($v0)
    ctx->pc = 0x2f0168u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C68A4u));
    // 0x2f016c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2F016Cu;
    {
        const bool branch_taken_0x2f016c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f016c) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0174u;
    // 0x2f0174: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0178: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2F0178u;
    {
        const bool branch_taken_0x2f0178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0178u;
        // 0x2f017c: 0xac4068a4  sw          $zero, 0x68A4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0178) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0180u;
label_2f0180:
    // 0x2f0180: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0184: 0x8c426afc  lw          $v0, 0x6AFC($v0)
    ctx->pc = 0x2f0184u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6AFCu));
    // 0x2f0188: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2F0188u;
    {
        const bool branch_taken_0x2f0188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0188) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0190u;
    // 0x2f0190: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0194: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2F0194u;
    {
        const bool branch_taken_0x2f0194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0194u;
        // 0x2f0198: 0xac406afc  sw          $zero, 0x6AFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0194) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F019Cu;
label_2f019c:
    // 0x2f019c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f019cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f01a0: 0x8c426d54  lw          $v0, 0x6D54($v0)
    ctx->pc = 0x2f01a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6D54u));
    // 0x2f01a4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2F01A4u;
    {
        const bool branch_taken_0x2f01a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f01a4) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F01ACu;
    // 0x2f01ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f01acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f01b0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2F01B0u;
    {
        const bool branch_taken_0x2f01b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01B0u;
        // 0x2f01b4: 0xac406d54  sw          $zero, 0x6D54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f01b0) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F01B8u;
label_2f01b8:
    // 0x2f01b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f01b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f01bc: 0x8c426fac  lw          $v0, 0x6FAC($v0)
    ctx->pc = 0x2f01bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6FACu));
    // 0x2f01c0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2F01C0u;
    {
        const bool branch_taken_0x2f01c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f01c0) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F01C8u;
    // 0x2f01c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f01cc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2F01CCu;
    {
        const bool branch_taken_0x2f01cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01CCu;
        // 0x2f01d0: 0xac406fac  sw          $zero, 0x6FAC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f01cc) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F01D4u;
label_2f01d4:
    // 0x2f01d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f01d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f01d8: 0x8c427204  lw          $v0, 0x7204($v0)
    ctx->pc = 0x2f01d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7204u));
    // 0x2f01dc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F01DCu;
    {
        const bool branch_taken_0x2f01dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f01dc) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F01E4u;
    // 0x2f01e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f01e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f01e8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2F01E8u;
    {
        const bool branch_taken_0x2f01e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01E8u;
        // 0x2f01ec: 0xac407204  sw          $zero, 0x7204($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f01e8) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F01F0u;
label_2f01f0:
    // 0x2f01f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f01f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f01f4: 0x8c42745c  lw          $v0, 0x745C($v0)
    ctx->pc = 0x2f01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C745Cu));
    // 0x2f01f8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2F01F8u;
    {
        const bool branch_taken_0x2f01f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f01f8) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0200u;
    // 0x2f0200: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0204: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2F0204u;
    {
        const bool branch_taken_0x2f0204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0204u;
        // 0x2f0208: 0xac40745c  sw          $zero, 0x745C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0204) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F020Cu;
label_2f020c:
    // 0x2f020c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f020cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0210: 0x8c4276b4  lw          $v0, 0x76B4($v0)
    ctx->pc = 0x2f0210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C76B4u));
    // 0x2f0214: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2F0214u;
    {
        const bool branch_taken_0x2f0214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0214) {
            ctx->pc = 0x2F02FCu;
            goto label_2f02fc;
        }
    }
    ctx->pc = 0x2F021Cu;
label_2f021c:
    // 0x2f021c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f021cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0220: 0x8c42790c  lw          $v0, 0x790C($v0)
    ctx->pc = 0x2f0220u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C790Cu));
    // 0x2f0224: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2F0224u;
    {
        const bool branch_taken_0x2f0224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0224) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F022Cu;
    // 0x2f022c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f022cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0230: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F0230u;
    {
        const bool branch_taken_0x2f0230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0230u;
        // 0x2f0234: 0xac40790c  sw          $zero, 0x790C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0230) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0238u;
label_2f0238:
    // 0x2f0238: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f023c: 0x8c427b64  lw          $v0, 0x7B64($v0)
    ctx->pc = 0x2f023cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7B64u));
    // 0x2f0240: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F0240u;
    {
        const bool branch_taken_0x2f0240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0240) {
            ctx->pc = 0x2F0250u;
            goto label_2f0250;
        }
    }
    ctx->pc = 0x2F0248u;
    // 0x2f0248: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f024c: 0xac407b64  sw          $zero, 0x7B64($v0)
    ctx->pc = 0x2f024cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C7B64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C7B64u, _value); } while (0);
label_2f0250:
    // 0x2f0250: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f0250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
label_2f0254:
    // 0x2f0254: 0x34427865  ori         $v0, $v0, 0x7865
    ctx->pc = 0x2f0254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30821);
    // 0x2f0258: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F0258u;
    {
        const bool branch_taken_0x2f0258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0258) {
            ctx->pc = 0x2F025Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0258u;
            // 0x2f025c: 0xaf80a100  sw          $zero, -0x5F00($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942976), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0260u;
            goto label_2f0260;
        }
    }
    ctx->pc = 0x2F0260u;
label_2f0260:
    // 0x2f0260: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f0260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
    // 0x2f0264: 0x34427897  ori         $v0, $v0, 0x7897
    ctx->pc = 0x2f0264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30871);
    // 0x2f0268: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F0268u;
    {
        const bool branch_taken_0x2f0268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0268) {
            ctx->pc = 0x2F026Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0268u;
            // 0x2f026c: 0xaf80a104  sw          $zero, -0x5EFC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942980), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0270u;
            goto label_2f0270;
        }
    }
    ctx->pc = 0x2F0270u;
label_2f0270:
    // 0x2f0270: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f0270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
    // 0x2f0274: 0x344278c9  ori         $v0, $v0, 0x78C9
    ctx->pc = 0x2f0274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30921);
    // 0x2f0278: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F0278u;
    {
        const bool branch_taken_0x2f0278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0278) {
            ctx->pc = 0x2F027Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0278u;
            // 0x2f027c: 0xaf80a108  sw          $zero, -0x5EF8($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942984), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0280u;
            goto label_2f0280;
        }
    }
    ctx->pc = 0x2F0280u;
label_2f0280:
    // 0x2f0280: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f0280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
    // 0x2f0284: 0x344278fb  ori         $v0, $v0, 0x78FB
    ctx->pc = 0x2f0284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30971);
    // 0x2f0288: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F0288u;
    {
        const bool branch_taken_0x2f0288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0288) {
            ctx->pc = 0x2F028Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0288u;
            // 0x2f028c: 0xaf80a10c  sw          $zero, -0x5EF4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942988), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0290u;
            goto label_2f0290;
        }
    }
    ctx->pc = 0x2F0290u;
label_2f0290:
    // 0x2f0290: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2f0290u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2f0294: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2f0294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0298: 0x24c662b0  addiu       $a2, $a2, 0x62B0
    ctx->pc = 0x2f0298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25264));
    // 0x2f029c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2f029cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f02a0:
    // 0x2f02a0: 0x8cc20040  lw          $v0, 0x40($a2)
    ctx->pc = 0x2f02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x2f02a4: 0x1444000c  bne         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2F02A4u;
    {
        const bool branch_taken_0x2f02a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2f02a4) {
            ctx->pc = 0x2F02D8u;
            goto label_2f02d8;
        }
    }
    ctx->pc = 0x2F02ACu;
    // 0x2f02ac: 0x8cc20144  lw          $v0, 0x144($a2)
    ctx->pc = 0x2f02acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 324)));
    // 0x2f02b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F02B0u;
    {
        const bool branch_taken_0x2f02b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f02b0) {
            ctx->pc = 0x2F02D8u;
            goto label_2f02d8;
        }
    }
    ctx->pc = 0x2F02B8u;
    // 0x2f02b8: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x2f02b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2f02bc: 0x472823  subu        $a1, $v0, $a3
    ctx->pc = 0x2f02bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2f02c0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2f02c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f02c4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2f02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2f02c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f02c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f02cc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f02ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f02d0: 0xac400144  sw          $zero, 0x144($v0)
    ctx->pc = 0x2f02d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 324), GPR_U32(ctx, 0));
    // 0x2f02d4: 0x0  nop
    ctx->pc = 0x2f02d4u;
    // NOP
label_2f02d8:
    // 0x2f02d8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2f02d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2f02dc: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x2f02dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2f02e0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2F02E0u;
    {
        const bool branch_taken_0x2f02e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F02E0u;
        // 0x2f02e4: 0x24c60258  addiu       $a2, $a2, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f02e0) {
            ctx->pc = 0x2F02A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f02a0;
        }
    }
    ctx->pc = 0x2F02E8u;
    // 0x2f02e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F02E8u;
    {
        const bool branch_taken_0x2f02e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F02E8u;
        // 0x2f02ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f02e8) {
            ctx->pc = 0x2F0308u;
            goto label_2f0308;
        }
    }
    ctx->pc = 0x2F02F0u;
label_2f02f0:
    // 0x2f02f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f02f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f02f4: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x2F02F4u;
    {
        const bool branch_taken_0x2f02f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F02F4u;
        // 0x2f02f8: 0xac4076b4  sw          $zero, 0x76B4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f02f4) {
            ctx->pc = 0x2F00F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f00f4;
        }
    }
    ctx->pc = 0x2F02FCu;
label_2f02fc:
    // 0x2f02fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f02fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0300: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2F0300u;
    {
        const bool branch_taken_0x2f0300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0300u;
        // 0x2f0304: 0xac4076b4  sw          $zero, 0x76B4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0300) {
            ctx->pc = 0x2F021Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f021c;
        }
    }
    ctx->pc = 0x2F0308u;
label_2f0308:
    // 0x2f0308: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F0310u;
}

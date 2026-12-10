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

// Function: sub_002DC000
// Address: 0x2dc000 - 0x2dc360
void sub_002DC000_0x2dc000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DC000_0x2dc000");
#endif

    switch (ctx->pc) {
        case 0x2dc064u: goto label_2dc064;
        case 0x2dc078u: goto label_2dc078;
        case 0x2dc0b0u: goto label_2dc0b0;
        case 0x2dc0b8u: goto label_2dc0b8;
        case 0x2dc0c0u: goto label_2dc0c0;
        case 0x2dc0d4u: goto label_2dc0d4;
        case 0x2dc10cu: goto label_2dc10c;
        case 0x2dc114u: goto label_2dc114;
        case 0x2dc144u: goto label_2dc144;
        case 0x2dc160u: goto label_2dc160;
        case 0x2dc188u: goto label_2dc188;
        case 0x2dc194u: goto label_2dc194;
        case 0x2dc1dcu: goto label_2dc1dc;
        case 0x2dc224u: goto label_2dc224;
        case 0x2dc228u: goto label_2dc228;
        case 0x2dc230u: goto label_2dc230;
        case 0x2dc238u: goto label_2dc238;
        case 0x2dc240u: goto label_2dc240;
        case 0x2dc260u: goto label_2dc260;
        case 0x2dc270u: goto label_2dc270;
        case 0x2dc27cu: goto label_2dc27c;
        case 0x2dc288u: goto label_2dc288;
        case 0x2dc294u: goto label_2dc294;
        case 0x2dc2a4u: goto label_2dc2a4;
        case 0x2dc2acu: goto label_2dc2ac;
        case 0x2dc2b4u: goto label_2dc2b4;
        case 0x2dc2bcu: goto label_2dc2bc;
        case 0x2dc2e0u: goto label_2dc2e0;
        case 0x2dc2f0u: goto label_2dc2f0;
        case 0x2dc2fcu: goto label_2dc2fc;
        case 0x2dc308u: goto label_2dc308;
        case 0x2dc314u: goto label_2dc314;
        case 0x2dc324u: goto label_2dc324;
        case 0x2dc32cu: goto label_2dc32c;
        case 0x2dc334u: goto label_2dc334;
        case 0x2dc33cu: goto label_2dc33c;
        case 0x2dc344u: goto label_2dc344;
        default: break;
    }

    ctx->pc = 0x2dc000u;

    // 0x2dc000: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2dc000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2dc004: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2dc004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2dc008: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2dc008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2dc00c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dc00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2dc010: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2dc010u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc014: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2dc014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2dc018: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2dc018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc01c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dc01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dc020: 0x10a00085  beqz        $a1, . + 4 + (0x85 << 2)
    ctx->pc = 0x2DC020u;
    {
        const bool branch_taken_0x2dc020 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC020u;
        // 0x2dc024: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc020) {
            ctx->pc = 0x2DC238u;
            goto label_2dc238;
        }
    }
    ctx->pc = 0x2DC028u;
    // 0x2dc028: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x2dc028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2dc02c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2dc02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2dc030: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2dc030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2dc034: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2dc034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dc038: 0xc4100a  movz        $v0, $a2, $a0
    ctx->pc = 0x2dc038u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x2dc03c: 0x10660035  beq         $v1, $a2, . + 4 + (0x35 << 2)
    ctx->pc = 0x2DC03Cu;
    {
        const bool branch_taken_0x2dc03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2DC040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC03Cu;
        // 0x2dc040: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc03c) {
            ctx->pc = 0x2DC114u;
            goto label_2dc114;
        }
    }
    ctx->pc = 0x2DC044u;
    // 0x2dc044: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2dc044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dc048: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2DC048u;
    {
        const bool branch_taken_0x2dc048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2dc048) {
            ctx->pc = 0x2DC04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC048u;
            // 0x2dc04c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC0B8u;
            goto label_2dc0b8;
        }
    }
    ctx->pc = 0x2DC050u;
    // 0x2dc050: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dc050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc054: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC054u;
    {
        const bool branch_taken_0x2dc054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2dc054) {
            ctx->pc = 0x2DC058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC054u;
            // 0x2dc058: 0x8ca70004  lw          $a3, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC064u;
            goto label_2dc064;
        }
    }
    ctx->pc = 0x2DC05Cu;
    // 0x2dc05c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x2DC05Cu;
    {
        const bool branch_taken_0x2dc05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC05Cu;
        // 0x2dc060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc05c) {
            ctx->pc = 0x2DC230u;
            goto label_2dc230;
        }
    }
    ctx->pc = 0x2DC064u;
label_2dc064:
    // 0x2dc064: 0x50e000b7  beql        $a3, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x2DC064u;
    {
        const bool branch_taken_0x2dc064 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc064) {
            ctx->pc = 0x2DC068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC064u;
            // 0x2dc068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC344u;
            goto label_2dc344;
        }
    }
    ctx->pc = 0x2DC06Cu;
    // 0x2dc06c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x2dc06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2dc070: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DC070u;
    {
        const bool branch_taken_0x2dc070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC070u;
        // 0x2dc074: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc070) {
            ctx->pc = 0x2DC094u;
            goto label_2dc094;
        }
    }
    ctx->pc = 0x2DC078u;
label_2dc078:
    // 0x2dc078: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2dc078u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dc07c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dc07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2dc080: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dc080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dc084: 0x0  nop
    ctx->pc = 0x2dc084u;
    // NOP
    // 0x2dc088: 0x0  nop
    ctx->pc = 0x2dc088u;
    // NOP
    // 0x2dc08c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DC08Cu;
    {
        const bool branch_taken_0x2dc08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc08c) {
            ctx->pc = 0x2DC078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc078;
        }
    }
    ctx->pc = 0x2DC094u;
label_2dc094:
    // 0x2dc094: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dc094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dc098: 0xdc426158  ld          $v0, 0x6158($v0)
    ctx->pc = 0x2dc098u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x396158u));
    // 0x2dc09c: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x2dc09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x2dc0a0: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x2dc0a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2dc0a4: 0x50400066  beql        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x2DC0A4u;
    {
        const bool branch_taken_0x2dc0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc0a4) {
            ctx->pc = 0x2DC0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC0A4u;
            // 0x2dc0a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC240u;
            goto label_2dc240;
        }
    }
    ctx->pc = 0x2DC0ACu;
    // 0x2dc0ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2dc0acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc0b0:
    // 0x2dc0b0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x2DC0B0u;
    {
        const bool branch_taken_0x2dc0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0B0u;
        // 0x2dc0b4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc0b0) {
            ctx->pc = 0x2DC348u;
            goto label_2dc348;
        }
    }
    ctx->pc = 0x2DC0B8u;
label_2dc0b8:
    // 0x2dc0b8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2DC0B8u;
    SET_GPR_U32(ctx, 31, 0x2DC0C0u);
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2DC0B8u, 0x2DC0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC0C0u;
label_2dc0c0:
    // 0x2dc0c0: 0x504000a0  beql        $v0, $zero, . + 4 + (0xA0 << 2)
    ctx->pc = 0x2DC0C0u;
    {
        const bool branch_taken_0x2dc0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc0c0) {
            ctx->pc = 0x2DC0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC0C0u;
            // 0x2dc0c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC344u;
            goto label_2dc344;
        }
    }
    ctx->pc = 0x2DC0C8u;
    // 0x2dc0c8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2dc0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2dc0cc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DC0CCu;
    {
        const bool branch_taken_0x2dc0cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC0CCu;
        // 0x2dc0d0: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc0cc) {
            ctx->pc = 0x2DC0F0u;
            goto label_2dc0f0;
        }
    }
    ctx->pc = 0x2DC0D4u;
label_2dc0d4:
    // 0x2dc0d4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2dc0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dc0d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2dc0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2dc0dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dc0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2dc0e0: 0x0  nop
    ctx->pc = 0x2dc0e0u;
    // NOP
    // 0x2dc0e4: 0x0  nop
    ctx->pc = 0x2dc0e4u;
    // NOP
    // 0x2dc0e8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DC0E8u;
    {
        const bool branch_taken_0x2dc0e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc0e8) {
            ctx->pc = 0x2DC0D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc0d4;
        }
    }
    ctx->pc = 0x2DC0F0u;
label_2dc0f0:
    // 0x2dc0f0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2dc0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2dc0f4: 0xdc636158  ld          $v1, 0x6158($v1)
    ctx->pc = 0x2dc0f4u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x396158u));
    // 0x2dc0f8: 0xffa30068  sd          $v1, 0x68($sp)
    ctx->pc = 0x2dc0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 3));
    // 0x2dc0fc: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x2dc0fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2dc100: 0x5060006e  beql        $v1, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x2DC100u;
    {
        const bool branch_taken_0x2dc100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc100) {
            ctx->pc = 0x2DC104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC100u;
            // 0x2dc104: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC2BCu;
            goto label_2dc2bc;
        }
    }
    ctx->pc = 0x2DC108u;
    // 0x2dc108: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2dc108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc10c:
    // 0x2dc10c: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2DC10Cu;
    {
        const bool branch_taken_0x2dc10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc10c) {
            ctx->pc = 0x2DC344u;
            goto label_2dc344;
        }
    }
    ctx->pc = 0x2DC114u;
label_2dc114:
    // 0x2dc114: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x2dc114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2dc118: 0x14400088  bnez        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x2DC118u;
    {
        const bool branch_taken_0x2dc118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC118u;
        // 0x2dc11c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc118) {
            ctx->pc = 0x2DC33Cu;
            goto label_2dc33c;
        }
    }
    ctx->pc = 0x2DC120u;
    // 0x2dc120: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dc120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dc124: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dc124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc128: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x2dc128u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dc12c: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2dc12cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dc130: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x2dc130u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dc134: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC134u;
    {
        const bool branch_taken_0x2dc134 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DC138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC134u;
        // 0x2dc138: 0xa2700003  sb          $s0, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc134) {
            ctx->pc = 0x2DC144u;
            goto label_2dc144;
        }
    }
    ctx->pc = 0x2DC13Cu;
    // 0x2dc13c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2DC13Cu;
    {
        const bool branch_taken_0x2dc13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC13Cu;
        // 0x2dc140: 0xa2660004  sb          $a2, 0x4($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc13c) {
            ctx->pc = 0x2DC158u;
            goto label_2dc158;
        }
    }
    ctx->pc = 0x2DC144u;
label_2dc144:
    // 0x2dc144: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DC144u;
    {
        const bool branch_taken_0x2dc144 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x2dc144) {
            ctx->pc = 0x2DC150u;
            goto label_2dc150;
        }
    }
    ctx->pc = 0x2DC14Cu;
    // 0x2dc14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2dc14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc150:
    // 0x2dc150: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2dc150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc154: 0xa2660004  sb          $a2, 0x4($s3)
    ctx->pc = 0x2dc154u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 6));
label_2dc158:
    // 0x2dc158: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2DC158u;
    SET_GPR_U32(ctx, 31, 0x2DC160u);
    ctx->pc = 0x2DC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC158u;
    // 0x2dc15c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2DC158u, 0x2DC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC160u;
label_2dc160:
    // 0x2dc160: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x2dc160u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x2dc164: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x2dc164u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2dc168: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dc168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dc16c: 0x24426130  addiu       $v0, $v0, 0x6130
    ctx->pc = 0x2dc16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24880));
    // 0x2dc170: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dc170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2dc174: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dc174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2dc178: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dc178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dc17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dc180: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2DC180u;
    SET_GPR_U32(ctx, 31, 0x2DC188u);
    ctx->pc = 0x2DC184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC180u;
    // 0x2dc184: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2DC180u, 0x2DC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC188u;
label_2dc188:
    // 0x2dc188: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc18c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2DC18Cu;
    SET_GPR_U32(ctx, 31, 0x2DC194u);
    ctx->pc = 0x2DC190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC18Cu;
    // 0x2dc190: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2DC18Cu, 0x2DC194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC194u;
label_2dc194:
    // 0x2dc194: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x2dc194u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2dc198: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dc198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dc19c: 0x24426134  addiu       $v0, $v0, 0x6134
    ctx->pc = 0x2dc19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24884));
    // 0x2dc1a0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dc1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2dc1a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dc1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2dc1a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dc1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dc1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dc1b0: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x2dc1b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2dc1b4: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x2dc1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2dc1b8: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x2dc1b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2dc1bc: 0xa7a60060  sh          $a2, 0x60($sp)
    ctx->pc = 0x2dc1bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 6));
    // 0x2dc1c0: 0xa7a40062  sh          $a0, 0x62($sp)
    ctx->pc = 0x2dc1c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 4));
    // 0x2dc1c4: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x2dc1c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2dc1c8: 0xa7a30064  sh          $v1, 0x64($sp)
    ctx->pc = 0x2dc1c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 3));
    // 0x2dc1cc: 0xa7a20066  sh          $v0, 0x66($sp)
    ctx->pc = 0x2dc1ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 2));
    // 0x2dc1d0: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc1d4: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2DC1D4u;
    SET_GPR_U32(ctx, 31, 0x2DC1DCu);
    ctx->pc = 0x2DC1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC1D4u;
    // 0x2dc1d8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2DC1D4u, 0x2DC1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC1DCu;
label_2dc1dc:
    // 0x2dc1dc: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x2dc1dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2dc1e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dc1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dc1e4: 0x2442613c  addiu       $v0, $v0, 0x613C
    ctx->pc = 0x2dc1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24892));
    // 0x2dc1e8: 0x26650010  addiu       $a1, $s3, 0x10
    ctx->pc = 0x2dc1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x2dc1ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dc1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2dc1f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dc1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2dc1f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dc1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dc1f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dc1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dc1fc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2dc1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc200: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2dc200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc204: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x2dc204u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2dc208: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x2dc208u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
    // 0x2dc20c: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x2dc20cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
    // 0x2dc210: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x2dc210u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x2dc214: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x2dc214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x2dc218: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc21c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2DC21Cu;
    SET_GPR_U32(ctx, 31, 0x2DC224u);
    ctx->pc = 0x2DC220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC21Cu;
    // 0x2dc220: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2DC21Cu, 0x2DC224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC224u;
label_2dc224:
    // 0x2dc224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dc224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dc228:
    // 0x2dc228: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2DC228u;
    {
        const bool branch_taken_0x2dc228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc228) {
            ctx->pc = 0x2DC344u;
            goto label_2dc344;
        }
    }
    ctx->pc = 0x2DC230u;
label_2dc230:
    // 0x2dc230: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2DC230u;
    {
        const bool branch_taken_0x2dc230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc230) {
            ctx->pc = 0x2DC344u;
            goto label_2dc344;
        }
    }
    ctx->pc = 0x2DC238u;
label_2dc238:
    // 0x2dc238: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2DC238u;
    {
        const bool branch_taken_0x2dc238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC238u;
        // 0x2dc23c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc238) {
            ctx->pc = 0x2DC344u;
            goto label_2dc344;
        }
    }
    ctx->pc = 0x2DC240u;
label_2dc240:
    // 0x2dc240: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dc240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc244: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x2dc244u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dc248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2dc248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc24c: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x2dc24cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dc250: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2dc250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc254: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x2dc254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2dc258: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2DC258u;
    SET_GPR_U32(ctx, 31, 0x2DC260u);
    ctx->pc = 0x2DC25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC258u;
    // 0x2dc25c: 0xa2700003  sb          $s0, 0x3($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2DC258u, 0x2DC260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC260u;
label_2dc260:
    // 0x2dc260: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x2dc260u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x2dc264: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc268: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DC268u;
    SET_GPR_U32(ctx, 31, 0x2DC270u);
    ctx->pc = 0x2DC26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC268u;
    // 0x2dc26c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DC268u, 0x2DC270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC270u;
label_2dc270:
    // 0x2dc270: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc274: 0xc079f64  jal         func_1E7D90
    ctx->pc = 0x2DC274u;
    SET_GPR_U32(ctx, 31, 0x2DC27Cu);
    ctx->pc = 0x2DC278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC274u;
    // 0x2dc278: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7D90u, 0x2DC274u, 0x2DC27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC27Cu;
label_2dc27c:
    // 0x2dc27c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2dc27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dc280: 0xc081858  jal         func_206160
    ctx->pc = 0x2DC280u;
    SET_GPR_U32(ctx, 31, 0x2DC288u);
    ctx->pc = 0x2DC284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC280u;
    // 0x2dc284: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DC280u, 0x2DC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC288u;
label_2dc288:
    // 0x2dc288: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc28c: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2DC28Cu;
    SET_GPR_U32(ctx, 31, 0x2DC294u);
    ctx->pc = 0x2DC290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC28Cu;
    // 0x2dc290: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2DC28Cu, 0x2DC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC294u;
label_2dc294:
    // 0x2dc294: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x2dc294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2dc298: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2dc298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2dc29c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC29Cu;
    {
        const bool branch_taken_0x2dc29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc29c) {
            ctx->pc = 0x2DC2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC29Cu;
            // 0x2dc2a0: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC2ACu;
            goto label_2dc2ac;
        }
    }
    ctx->pc = 0x2DC2A4u;
label_2dc2a4:
    // 0x2dc2a4: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x2DC2A4u;
    {
        const bool branch_taken_0x2dc2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC2A4u;
        // 0x2dc2a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc2a4) {
            ctx->pc = 0x2DC0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc0b0;
        }
    }
    ctx->pc = 0x2DC2ACu;
label_2dc2ac:
    // 0x2dc2ac: 0xc079f9c  jal         func_1E7E70
    ctx->pc = 0x2DC2ACu;
    SET_GPR_U32(ctx, 31, 0x2DC2B4u);
    ctx->pc = 0x1E7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E70u, 0x2DC2ACu, 0x2DC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC2B4u;
label_2dc2b4:
    // 0x2dc2b4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2DC2B4u;
    {
        const bool branch_taken_0x2dc2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc2b4) {
            ctx->pc = 0x2DC2A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc2a4;
        }
    }
    ctx->pc = 0x2DC2BCu;
label_2dc2bc:
    // 0x2dc2bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2dc2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc2c0: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x2dc2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2dc2c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2dc2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc2c8: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x2dc2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dc2cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2dc2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc2d0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2dc2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2dc2d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2dc2d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc2d8: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2DC2D8u;
    SET_GPR_U32(ctx, 31, 0x2DC2E0u);
    ctx->pc = 0x2DC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC2D8u;
    // 0x2dc2dc: 0xa2700003  sb          $s0, 0x3($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2DC2D8u, 0x2DC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC2E0u;
label_2dc2e0:
    // 0x2dc2e0: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x2dc2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x2dc2e4: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc2e8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DC2E8u;
    SET_GPR_U32(ctx, 31, 0x2DC2F0u);
    ctx->pc = 0x2DC2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC2E8u;
    // 0x2dc2ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DC2E8u, 0x2DC2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC2F0u;
label_2dc2f0:
    // 0x2dc2f0: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc2f4: 0xc079f64  jal         func_1E7D90
    ctx->pc = 0x2DC2F4u;
    SET_GPR_U32(ctx, 31, 0x2DC2FCu);
    ctx->pc = 0x2DC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC2F4u;
    // 0x2dc2f8: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7D90u, 0x2DC2F4u, 0x2DC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC2FCu;
label_2dc2fc:
    // 0x2dc2fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2dc2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dc300: 0xc081858  jal         func_206160
    ctx->pc = 0x2DC300u;
    SET_GPR_U32(ctx, 31, 0x2DC308u);
    ctx->pc = 0x2DC304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC300u;
    // 0x2dc304: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2DC300u, 0x2DC308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC308u;
label_2dc308:
    // 0x2dc308: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc30c: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2DC30Cu;
    SET_GPR_U32(ctx, 31, 0x2DC314u);
    ctx->pc = 0x2DC310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC30Cu;
    // 0x2dc310: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2DC30Cu, 0x2DC314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC314u;
label_2dc314:
    // 0x2dc314: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x2dc314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2dc318: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2dc318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2dc31c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC31Cu;
    {
        const bool branch_taken_0x2dc31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc31c) {
            ctx->pc = 0x2DC320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC31Cu;
            // 0x2dc320: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC32Cu;
            goto label_2dc32c;
        }
    }
    ctx->pc = 0x2DC324u;
label_2dc324:
    // 0x2dc324: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x2DC324u;
    {
        const bool branch_taken_0x2dc324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC324u;
        // 0x2dc328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc324) {
            ctx->pc = 0x2DC10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc10c;
        }
    }
    ctx->pc = 0x2DC32Cu;
label_2dc32c:
    // 0x2dc32c: 0xc079f9c  jal         func_1E7E70
    ctx->pc = 0x2DC32Cu;
    SET_GPR_U32(ctx, 31, 0x2DC334u);
    ctx->pc = 0x1E7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E70u, 0x2DC32Cu, 0x2DC334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC334u;
label_2dc334:
    // 0x2dc334: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2DC334u;
    {
        const bool branch_taken_0x2dc334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc334) {
            ctx->pc = 0x2DC324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc324;
        }
    }
    ctx->pc = 0x2DC33Cu;
label_2dc33c:
    // 0x2dc33c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2DC33Cu;
    {
        const bool branch_taken_0x2dc33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC33Cu;
        // 0x2dc340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc33c) {
            ctx->pc = 0x2DC228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc228;
        }
    }
    ctx->pc = 0x2DC344u;
label_2dc344:
    // 0x2dc344: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2dc344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2dc348:
    // 0x2dc348: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2dc348u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dc34c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dc34cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dc350: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dc350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dc354: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dc354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dc358: 0x3e00008  jr          $ra
    ctx->pc = 0x2DC358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DC35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC358u;
        // 0x2dc35c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC360u;
}

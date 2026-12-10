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

// Function: sub_001411F0
// Address: 0x1411f0 - 0x141450
void sub_001411F0_0x1411f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001411F0_0x1411f0");
#endif

    switch (ctx->pc) {
        case 0x141234u: goto label_141234;
        case 0x14123cu: goto label_14123c;
        case 0x141244u: goto label_141244;
        case 0x1412c4u: goto label_1412c4;
        case 0x1412dcu: goto label_1412dc;
        case 0x1412e4u: goto label_1412e4;
        case 0x1412f0u: goto label_1412f0;
        case 0x141304u: goto label_141304;
        case 0x1413c0u: goto label_1413c0;
        case 0x14140cu: goto label_14140c;
        default: break;
    }

    ctx->pc = 0x1411f0u;

    // 0x1411f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1411f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1411f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1411f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1411f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1411f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1411fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1411fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x141200: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x141200u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141204: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x141204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x141208: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x141208u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14120c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x141210: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x141210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x141214: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x141214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141218: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x141218u;
    {
        const bool branch_taken_0x141218 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x14121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141218u;
        // 0x14121c: 0xfcc00000  sd          $zero, 0x0($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141218) {
            ctx->pc = 0x141234u;
            goto label_141234;
        }
    }
    ctx->pc = 0x141220u;
    // 0x141220: 0x8e900024  lw          $s0, 0x24($s4)
    ctx->pc = 0x141220u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x141224: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x141224u;
    {
        const bool branch_taken_0x141224 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x141224) {
            ctx->pc = 0x141228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141224u;
            // 0x141228: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14123Cu;
            goto label_14123c;
        }
    }
    ctx->pc = 0x14122Cu;
    // 0x14122c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x14122Cu;
    {
        const bool branch_taken_0x14122c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14122Cu;
        // 0x141230: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14122c) {
            ctx->pc = 0x14142Cu;
            goto label_14142c;
        }
    }
    ctx->pc = 0x141234u;
label_141234:
    // 0x141234: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x141234u;
    {
        const bool branch_taken_0x141234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141234u;
        // 0x141238: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141234) {
            ctx->pc = 0x14142Cu;
            goto label_14142c;
        }
    }
    ctx->pc = 0x14123Cu;
label_14123c:
    // 0x14123c: 0xc050c70  jal         func_1431C0
    ctx->pc = 0x14123Cu;
    SET_GPR_U32(ctx, 31, 0x141244u);
    ctx->pc = 0x1431C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431C0u, 0x14123Cu, 0x141244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141244u;
label_141244:
    // 0x141244: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x141244u;
    {
        const bool branch_taken_0x141244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141244) {
            ctx->pc = 0x141248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141244u;
            // 0x141248: 0xfe620000  sd          $v0, 0x0($s3) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1412DCu;
            goto label_1412dc;
        }
    }
    ctx->pc = 0x14124Cu;
    // 0x14124c: 0x9684003e  lhu         $a0, 0x3E($s4)
    ctx->pc = 0x14124cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 62)));
    // 0x141250: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x141250u;
    {
        const bool branch_taken_0x141250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x141250) {
            ctx->pc = 0x1412E4u;
            goto label_1412e4;
        }
    }
    ctx->pc = 0x141258u;
    // 0x141258: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x141258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14125c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x14125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x141260: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x141260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x141264: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x141264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x141268: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x141268u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14126c: 0x24427518  addiu       $v0, $v0, 0x7518
    ctx->pc = 0x14126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29976));
    // 0x141270: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x141270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x141274: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x141274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141278: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x141278u;
    {
        const bool branch_taken_0x141278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x141278) {
            ctx->pc = 0x1412E4u;
            goto label_1412e4;
        }
    }
    ctx->pc = 0x141280u;
    // 0x141280: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x141280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x141284: 0x24c67510  addiu       $a2, $a2, 0x7510
    ctx->pc = 0x141284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29968));
    // 0x141288: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x141288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x14128c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x14128cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x141290: 0x10a6000c  beq         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x141290u;
    {
        const bool branch_taken_0x141290 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x141290) {
            ctx->pc = 0x1412C4u;
            goto label_1412c4;
        }
    }
    ctx->pc = 0x141298u;
    // 0x141298: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x141298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x14129c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x14129cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1412a0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1412a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1412a4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x1412a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x1412a8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1412a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1412ac: 0x8c637514  lw          $v1, 0x7514($v1)
    ctx->pc = 0x1412acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4E7514u));
    // 0x1412b0: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x1412b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x1412b4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x1412b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1412b8: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1412b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1412bc: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x1412bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x1412c0: 0xac477514  sw          $a3, 0x7514($v0)
    ctx->pc = 0x1412c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4E7514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7514u, _value); } while (0);
label_1412c4:
    // 0x1412c4: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x1412C4u;
    {
        const bool branch_taken_0x1412c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1412c4) {
            ctx->pc = 0x1412F0u;
            goto label_1412f0;
        }
    }
    ctx->pc = 0x1412CCu;
    // 0x1412cc: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x1412ccu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1412d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1412d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1412d4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1412D4u;
    {
        const bool branch_taken_0x1412d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1412D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412D4u;
        // 0x1412d8: 0xfe630000  sd          $v1, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1412d4) {
            ctx->pc = 0x14142Cu;
            goto label_14142c;
        }
    }
    ctx->pc = 0x1412DCu;
label_1412dc:
    // 0x1412dc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1412DCu;
    {
        const bool branch_taken_0x1412dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1412E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412DCu;
        // 0x1412e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1412dc) {
            ctx->pc = 0x14142Cu;
            goto label_14142c;
        }
    }
    ctx->pc = 0x1412E4u;
label_1412e4:
    // 0x1412e4: 0xa680003e  sh          $zero, 0x3E($s4)
    ctx->pc = 0x1412e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x1412e8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1412E8u;
    {
        const bool branch_taken_0x1412e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1412ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412E8u;
        // 0x1412ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1412e8) {
            ctx->pc = 0x1412C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1412c4;
        }
    }
    ctx->pc = 0x1412F0u;
label_1412f0:
    // 0x1412f0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1412f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1412f4: 0x8c527510  lw          $s2, 0x7510($v0)
    ctx->pc = 0x1412f4u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4E7510u));
    // 0x1412f8: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x1412f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1412fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1412FCu;
    {
        const bool branch_taken_0x1412fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1412fc) {
            ctx->pc = 0x141320u;
            goto label_141320;
        }
    }
    ctx->pc = 0x141304u;
label_141304:
    // 0x141304: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x141304u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x141308: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x141308u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x14130c: 0x0  nop
    ctx->pc = 0x14130cu;
    // NOP
    // 0x141310: 0x0  nop
    ctx->pc = 0x141310u;
    // NOP
    // 0x141314: 0x0  nop
    ctx->pc = 0x141314u;
    // NOP
    // 0x141318: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x141318u;
    {
        const bool branch_taken_0x141318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141318) {
            ctx->pc = 0x141304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141304;
        }
    }
    ctx->pc = 0x141320u;
label_141320:
    // 0x141320: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x141320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x141324: 0x24c67510  addiu       $a2, $a2, 0x7510
    ctx->pc = 0x141324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29968));
    // 0x141328: 0x5246000f  beql        $s2, $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x141328u;
    {
        const bool branch_taken_0x141328 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        if (branch_taken_0x141328) {
            ctx->pc = 0x14132Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141328u;
            // 0x14132c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141368u;
            goto label_141368;
        }
    }
    ctx->pc = 0x141330u;
    // 0x141330: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x141330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x141334: 0x10a6000c  beq         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x141334u;
    {
        const bool branch_taken_0x141334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x141334) {
            ctx->pc = 0x141368u;
            goto label_141368;
        }
    }
    ctx->pc = 0x14133Cu;
    // 0x14133c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x14133cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x141340: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x141340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x141344: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x141344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x141348: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x141348u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x14134c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x14134cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x141350: 0x8c637514  lw          $v1, 0x7514($v1)
    ctx->pc = 0x141350u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4E7514u));
    // 0x141354: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x141354u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x141358: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x141358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x14135c: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x14135cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x141360: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x141360u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
    // 0x141364: 0xac527514  sw          $s2, 0x7514($v0)
    ctx->pc = 0x141364u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4E7514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7514u, _value); } while (0);
label_141368:
    // 0x141368: 0x52400030  beql        $s2, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x141368u;
    {
        const bool branch_taken_0x141368 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x141368) {
            ctx->pc = 0x14136Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141368u;
            // 0x14136c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14142Cu;
            goto label_14142c;
        }
    }
    ctx->pc = 0x141370u;
    // 0x141370: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x141370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x141374: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x141374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x141378: 0x24427510  addiu       $v0, $v0, 0x7510
    ctx->pc = 0x141378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29968));
    // 0x14137c: 0x2421823  subu        $v1, $s2, $v0
    ctx->pc = 0x14137cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x141380: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x141380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x141384: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x141384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x141388: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x141388u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x14138c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x14138cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x141390: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x141390u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x141394: 0x0  nop
    ctx->pc = 0x141394u;
    // NOP
    // 0x141398: 0x1010  mfhi        $v0
    ctx->pc = 0x141398u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x14139c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x14139cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1413a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1413a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1413a4: 0xa682003e  sh          $v0, 0x3E($s4)
    ctx->pc = 0x1413a4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x1413a8: 0x96820012  lhu         $v0, 0x12($s4)
    ctx->pc = 0x1413a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1413ac: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1413ACu;
    {
        const bool branch_taken_0x1413ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1413ac) {
            ctx->pc = 0x1413B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1413ACu;
            // 0x1413b0: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1413C0u;
            goto label_1413c0;
        }
    }
    ctx->pc = 0x1413B4u;
    // 0x1413b4: 0xfe600000  sd          $zero, 0x0($s3)
    ctx->pc = 0x1413b4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 0));
    // 0x1413b8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1413B8u;
    {
        const bool branch_taken_0x1413b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1413BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413B8u;
        // 0x1413bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1413b8) {
            ctx->pc = 0x14142Cu;
            goto label_14142c;
        }
    }
    ctx->pc = 0x1413C0u;
label_1413c0:
    // 0x1413c0: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x1413c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1413c4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1413c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1413c8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1413c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1413cc: 0x10483c  dsll32      $t1, $s0, 0
    ctx->pc = 0x1413ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1413d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1413d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1413d4: 0x62402d  daddu       $t0, $v1, $v0
    ctx->pc = 0x1413d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1413d8: 0x9651000c  lhu         $s1, 0xC($s2)
    ctx->pc = 0x1413d8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1413dc: 0x9290001d  lbu         $s0, 0x1D($s4)
    ctx->pc = 0x1413dcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x1413e0: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1413e0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1413e4: 0x9282001e  lbu         $v0, 0x1E($s4)
    ctx->pc = 0x1413e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 30)));
    // 0x1413e8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1413e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1413ec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1413ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1413f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1413f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1413f4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1413f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1413f8: 0x9282001f  lbu         $v0, 0x1F($s4)
    ctx->pc = 0x1413f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 31)));
    // 0x1413fc: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1413fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x141400: 0x9287001c  lbu         $a3, 0x1C($s4)
    ctx->pc = 0x141400u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x141404: 0xc0508c4  jal         func_142310
    ctx->pc = 0x141404u;
    SET_GPR_U32(ctx, 31, 0x14140Cu);
    ctx->pc = 0x141408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141404u;
    // 0x141408: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142310u, 0x141404u, 0x14140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14140Cu;
label_14140c:
    // 0x14140c: 0x11217c  dsll32      $a0, $s1, 5
    ctx->pc = 0x14140cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 5));
    // 0x141410: 0x101cfc  dsll32      $v1, $s0, 19
    ctx->pc = 0x141410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 19));
    // 0x141414: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x141414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x141418: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x141418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x14141c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x14141cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x141420: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x141420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x141424: 0xfe430010  sd          $v1, 0x10($s2)
    ctx->pc = 0x141424u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 3));
    // 0x141428: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x141428u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
label_14142c:
    // 0x14142c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x14142cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141430: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x141430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141434: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x141434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x141438: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x141438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14143c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14143cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x141440: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x141440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141444: 0x3e00008  jr          $ra
    ctx->pc = 0x141444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141444u;
        // 0x141448: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14144Cu;
    // 0x14144c: 0x0  nop
    ctx->pc = 0x14144cu;
    // NOP
    ctx->pc = 0x141450u;
}

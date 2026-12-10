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

// Function: sub_0020CCD0
// Address: 0x20ccd0 - 0x20d720
void sub_0020CCD0_0x20ccd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CCD0_0x20ccd0");
#endif

    switch (ctx->pc) {
        case 0x20ccf4u: goto label_20ccf4;
        case 0x20cd20u: goto label_20cd20;
        case 0x20cd44u: goto label_20cd44;
        case 0x20cd88u: goto label_20cd88;
        case 0x20cdb0u: goto label_20cdb0;
        case 0x20cdc0u: goto label_20cdc0;
        case 0x20cde4u: goto label_20cde4;
        case 0x20cdecu: goto label_20cdec;
        case 0x20cdfcu: goto label_20cdfc;
        case 0x20ce10u: goto label_20ce10;
        case 0x20ce20u: goto label_20ce20;
        case 0x20ce6cu: goto label_20ce6c;
        case 0x20ce74u: goto label_20ce74;
        case 0x20ce78u: goto label_20ce78;
        case 0x20ce9cu: goto label_20ce9c;
        case 0x20cec0u: goto label_20cec0;
        case 0x20ced0u: goto label_20ced0;
        case 0x20cee0u: goto label_20cee0;
        case 0x20cef0u: goto label_20cef0;
        case 0x20cf18u: goto label_20cf18;
        case 0x20cf6cu: goto label_20cf6c;
        case 0x20cf80u: goto label_20cf80;
        case 0x20cf88u: goto label_20cf88;
        case 0x20cfa0u: goto label_20cfa0;
        case 0x20cff8u: goto label_20cff8;
        case 0x20cffcu: goto label_20cffc;
        case 0x20d014u: goto label_20d014;
        case 0x20d034u: goto label_20d034;
        case 0x20d048u: goto label_20d048;
        case 0x20d058u: goto label_20d058;
        case 0x20d080u: goto label_20d080;
        case 0x20d0a4u: goto label_20d0a4;
        case 0x20d0bcu: goto label_20d0bc;
        case 0x20d0ccu: goto label_20d0cc;
        case 0x20d0d0u: goto label_20d0d0;
        case 0x20d10cu: goto label_20d10c;
        case 0x20d114u: goto label_20d114;
        case 0x20d128u: goto label_20d128;
        case 0x20d130u: goto label_20d130;
        case 0x20d138u: goto label_20d138;
        case 0x20d140u: goto label_20d140;
        case 0x20d16cu: goto label_20d16c;
        case 0x20d1dcu: goto label_20d1dc;
        case 0x20d1e8u: goto label_20d1e8;
        case 0x20d1f0u: goto label_20d1f0;
        case 0x20d1f8u: goto label_20d1f8;
        case 0x20d208u: goto label_20d208;
        case 0x20d270u: goto label_20d270;
        case 0x20d288u: goto label_20d288;
        case 0x20d29cu: goto label_20d29c;
        case 0x20d2c0u: goto label_20d2c0;
        case 0x20d300u: goto label_20d300;
        case 0x20d358u: goto label_20d358;
        case 0x20d370u: goto label_20d370;
        case 0x20d390u: goto label_20d390;
        case 0x20d3a0u: goto label_20d3a0;
        case 0x20d3b8u: goto label_20d3b8;
        case 0x20d3e0u: goto label_20d3e0;
        case 0x20d404u: goto label_20d404;
        case 0x20d41cu: goto label_20d41c;
        case 0x20d42cu: goto label_20d42c;
        case 0x20d438u: goto label_20d438;
        case 0x20d464u: goto label_20d464;
        case 0x20d490u: goto label_20d490;
        case 0x20d4b8u: goto label_20d4b8;
        case 0x20d4c8u: goto label_20d4c8;
        case 0x20d504u: goto label_20d504;
        case 0x20d50cu: goto label_20d50c;
        case 0x20d520u: goto label_20d520;
        case 0x20d528u: goto label_20d528;
        case 0x20d530u: goto label_20d530;
        case 0x20d538u: goto label_20d538;
        case 0x20d580u: goto label_20d580;
        case 0x20d604u: goto label_20d604;
        case 0x20d614u: goto label_20d614;
        case 0x20d620u: goto label_20d620;
        case 0x20d62cu: goto label_20d62c;
        case 0x20d640u: goto label_20d640;
        case 0x20d670u: goto label_20d670;
        case 0x20d6e0u: goto label_20d6e0;
        case 0x20d6f0u: goto label_20d6f0;
        case 0x20d6f8u: goto label_20d6f8;
        case 0x20d704u: goto label_20d704;
        default: break;
    }

    ctx->pc = 0x20ccd0u;

    // 0x20ccd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20ccd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20ccd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20ccd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20ccd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ccd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ccdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ccdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20cce0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20cce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cce4: 0x8c8700b8  lw          $a3, 0xB8($a0)
    ctx->pc = 0x20cce4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x20cce8: 0x72980  sll         $a1, $a3, 6
    ctx->pc = 0x20cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x20ccec: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x20ccecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x20ccf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20ccf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20ccf4:
    // 0x20ccf4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x20ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x20ccf8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x20ccf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20ccfc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x20CCFCu;
    {
        const bool branch_taken_0x20ccfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ccfc) {
            ctx->pc = 0x20CD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CCFCu;
            // 0x20cd00: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20CD44u;
            goto label_20cd44;
        }
    }
    ctx->pc = 0x20CD04u;
    // 0x20cd04: 0x8e2600a8  lw          $a2, 0xA8($s1)
    ctx->pc = 0x20cd04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x20cd08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20cd08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cd0c: 0x8e2300ac  lw          $v1, 0xAC($s1)
    ctx->pc = 0x20cd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x20cd10: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20cd14: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20CD14u;
    {
        const bool branch_taken_0x20cd14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CD14u;
        // 0x20cd18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cd14) {
            ctx->pc = 0x20CDB0u;
            goto label_20cdb0;
        }
    }
    ctx->pc = 0x20CD1Cu;
    // 0x20cd1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20cd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20cd20:
    // 0x20cd20: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20cd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20cd24: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20cd24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20cd28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20cd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20cd2c: 0x0  nop
    ctx->pc = 0x20cd2cu;
    // NOP
    // 0x20cd30: 0x0  nop
    ctx->pc = 0x20cd30u;
    // NOP
    // 0x20cd34: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20CD34u;
    {
        const bool branch_taken_0x20cd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20cd34) {
            ctx->pc = 0x20CD20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cd20;
        }
    }
    ctx->pc = 0x20CD3Cu;
    // 0x20cd3c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x20CD3Cu;
    {
        const bool branch_taken_0x20cd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd3c) {
            ctx->pc = 0x20CDB0u;
            goto label_20cdb0;
        }
    }
    ctx->pc = 0x20CD44u;
label_20cd44:
    // 0x20cd44: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x20cd44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20cd48: 0x92020020  lbu         $v0, 0x20($s0)
    ctx->pc = 0x20cd48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x20cd4c: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CD4Cu;
    {
        const bool branch_taken_0x20cd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x20CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CD4Cu;
        // 0x20cd50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cd4c) {
            ctx->pc = 0x20CD60u;
            goto label_20cd60;
        }
    }
    ctx->pc = 0x20CD54u;
    // 0x20cd54: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20CD54u;
    {
        const bool branch_taken_0x20cd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd54) {
            ctx->pc = 0x20CD98u;
            goto label_20cd98;
        }
    }
    ctx->pc = 0x20CD5Cu;
    // 0x20cd5c: 0x0  nop
    ctx->pc = 0x20cd5cu;
    // NOP
label_20cd60:
    // 0x20cd60: 0x92020021  lbu         $v0, 0x21($s0)
    ctx->pc = 0x20cd60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x20cd64: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20CD64u;
    {
        const bool branch_taken_0x20cd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x20cd64) {
            ctx->pc = 0x20CD88u;
            goto label_20cd88;
        }
    }
    ctx->pc = 0x20CD6Cu;
    // 0x20cd6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CD6Cu;
    {
        const bool branch_taken_0x20cd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd6c) {
            ctx->pc = 0x20CD80u;
            goto label_20cd80;
        }
    }
    ctx->pc = 0x20CD74u;
    // 0x20cd74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20CD74u;
    {
        const bool branch_taken_0x20cd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd74) {
            ctx->pc = 0x20CD98u;
            goto label_20cd98;
        }
    }
    ctx->pc = 0x20CD7Cu;
    // 0x20cd7c: 0x0  nop
    ctx->pc = 0x20cd7cu;
    // NOP
label_20cd80:
    // 0x20cd80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20CD80u;
    {
        const bool branch_taken_0x20cd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CD80u;
        // 0x20cd84: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cd80) {
            ctx->pc = 0x20CD98u;
            goto label_20cd98;
        }
    }
    ctx->pc = 0x20CD88u;
label_20cd88:
    // 0x20cd88: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x20cd88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x20cd8c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20CD8Cu;
    {
        const bool branch_taken_0x20cd8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cd8c) {
            ctx->pc = 0x20CD98u;
            goto label_20cd98;
        }
    }
    ctx->pc = 0x20CD94u;
    // 0x20cd94: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x20cd94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20cd98:
    // 0x20cd98: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x20CD98u;
    {
        const bool branch_taken_0x20cd98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cd98) {
            ctx->pc = 0x20CDECu;
            goto label_20cdec;
        }
    }
    ctx->pc = 0x20CDA0u;
    // 0x20cda0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20cda0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20cda4: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x20cda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x20cda8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x20CDA8u;
    {
        const bool branch_taken_0x20cda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CDA8u;
        // 0x20cdac: 0xae2700b8  sw          $a3, 0xB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cda8) {
            ctx->pc = 0x20CCF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ccf4;
        }
    }
    ctx->pc = 0x20CDB0u;
label_20cdb0:
    // 0x20cdb0: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20cdb4: 0x2463c910  addiu       $v1, $v1, -0x36F0
    ctx->pc = 0x20cdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953232));
    // 0x20cdb8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20CDB8u;
    {
        const bool branch_taken_0x20cdb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20cdb8) {
            ctx->pc = 0x20CDE0u;
            goto label_20cde0;
        }
    }
    ctx->pc = 0x20CDC0u;
label_20cdc0:
    // 0x20cdc0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20cdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20cdc4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20cdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20cdc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20cdcc: 0x0  nop
    ctx->pc = 0x20cdccu;
    // NOP
    // 0x20cdd0: 0x0  nop
    ctx->pc = 0x20cdd0u;
    // NOP
    // 0x20cdd4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20CDD4u;
    {
        const bool branch_taken_0x20cdd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20cdd4) {
            ctx->pc = 0x20CDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cdc0;
        }
    }
    ctx->pc = 0x20CDDCu;
    // 0x20cddc: 0x0  nop
    ctx->pc = 0x20cddcu;
    // NOP
label_20cde0:
    // 0x20cde0: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x20cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20cde4:
    // 0x20cde4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x20CDE4u;
    {
        const bool branch_taken_0x20cde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CDE4u;
        // 0x20cde8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cde4) {
            ctx->pc = 0x20CF18u;
            goto label_20cf18;
        }
    }
    ctx->pc = 0x20CDECu;
label_20cdec:
    // 0x20cdec: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20cdecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20cdf0: 0x26250038  addiu       $a1, $s1, 0x38
    ctx->pc = 0x20cdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x20cdf4: 0xc070482  jal         func_1C1208
    ctx->pc = 0x20CDF4u;
    SET_GPR_U32(ctx, 31, 0x20CDFCu);
    ctx->pc = 0x20CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CDF4u;
    // 0x20cdf8: 0x24847570  addiu       $a0, $a0, 0x7570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x20CDF4u, 0x20CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CDFCu;
label_20cdfc:
    // 0x20cdfc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20cdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20ce00: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x20ce00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x20ce04: 0x24847570  addiu       $a0, $a0, 0x7570
    ctx->pc = 0x20ce04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30064));
    // 0x20ce08: 0xc04841c  jal         func_121070
    ctx->pc = 0x20CE08u;
    SET_GPR_U32(ctx, 31, 0x20CE10u);
    ctx->pc = 0x20CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CE08u;
    // 0x20ce0c: 0x24a562a8  addiu       $a1, $a1, 0x62A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x20CE08u, 0x20CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CE10u;
label_20ce10:
    // 0x20ce10: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20ce10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20ce14: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x20ce14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x20ce18: 0xc04841c  jal         func_121070
    ctx->pc = 0x20CE18u;
    SET_GPR_U32(ctx, 31, 0x20CE20u);
    ctx->pc = 0x20CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CE18u;
    // 0x20ce1c: 0x24847570  addiu       $a0, $a0, 0x7570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x20CE18u, 0x20CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CE20u;
label_20ce20:
    // 0x20ce20: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ce24: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20ce24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20ce28: 0x24427570  addiu       $v0, $v0, 0x7570
    ctx->pc = 0x20ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30064));
    // 0x20ce2c: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x20ce2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    // 0x20ce30: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20ce34: 0x84437c5e  lh          $v1, 0x7C5E($v0)
    ctx->pc = 0x20ce34u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x20ce38: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20ce3c: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x20ce3cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x20ce40: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20CE40u;
    {
        const bool branch_taken_0x20ce40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20CE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE40u;
        // 0x20ce44: 0x24847c50  addiu       $a0, $a0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce40) {
            ctx->pc = 0x20CE74u;
            goto label_20ce74;
        }
    }
    ctx->pc = 0x20CE48u;
    // 0x20ce48: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20ce4c: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x20ce4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20ce50: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x20ce50u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x20ce54: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20CE54u;
    {
        const bool branch_taken_0x20ce54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ce54) {
            ctx->pc = 0x20CE74u;
            goto label_20ce74;
        }
    }
    ctx->pc = 0x20CE5Cu;
    // 0x20ce5c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20ce60: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x20ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x20ce64: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20CE64u;
    {
        const bool branch_taken_0x20ce64 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x20ce64) {
            ctx->pc = 0x20CEC0u;
            goto label_20cec0;
        }
    }
    ctx->pc = 0x20CE6Cu;
label_20ce6c:
    // 0x20ce6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20CE6Cu;
    {
        const bool branch_taken_0x20ce6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE6Cu;
        // 0x20ce70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce6c) {
            ctx->pc = 0x20CE78u;
            goto label_20ce78;
        }
    }
    ctx->pc = 0x20CE74u;
label_20ce74:
    // 0x20ce74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20ce74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ce78:
    // 0x20ce78: 0x5440ffda  bnel        $v0, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x20CE78u;
    {
        const bool branch_taken_0x20ce78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ce78) {
            ctx->pc = 0x20CE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CE78u;
            // 0x20ce7c: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20CDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cde4;
        }
    }
    ctx->pc = 0x20CE80u;
    // 0x20ce80: 0x8e2600a8  lw          $a2, 0xA8($s1)
    ctx->pc = 0x20ce80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x20ce84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20ce84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ce88: 0x8e2300ac  lw          $v1, 0xAC($s1)
    ctx->pc = 0x20ce88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x20ce8c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20ce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20ce90: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x20CE90u;
    {
        const bool branch_taken_0x20ce90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CE90u;
        // 0x20ce94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ce90) {
            ctx->pc = 0x20CEE0u;
            goto label_20cee0;
        }
    }
    ctx->pc = 0x20CE98u;
    // 0x20ce98: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20ce98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20ce9c:
    // 0x20ce9c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20ce9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20cea0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20cea0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20cea4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20cea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20cea8: 0x0  nop
    ctx->pc = 0x20cea8u;
    // NOP
    // 0x20ceac: 0x0  nop
    ctx->pc = 0x20ceacu;
    // NOP
    // 0x20ceb0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20CEB0u;
    {
        const bool branch_taken_0x20ceb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20ceb0) {
            ctx->pc = 0x20CE9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ce9c;
        }
    }
    ctx->pc = 0x20CEB8u;
    // 0x20ceb8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20CEB8u;
    {
        const bool branch_taken_0x20ceb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ceb8) {
            ctx->pc = 0x20CEE0u;
            goto label_20cee0;
        }
    }
    ctx->pc = 0x20CEC0u;
label_20cec0:
    // 0x20cec0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x20cec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x20cec4: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x20cec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x20cec8: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x20CEC8u;
    SET_GPR_U32(ctx, 31, 0x20CED0u);
    ctx->pc = 0x20CECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CEC8u;
    // 0x20cecc: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x20CEC8u, 0x20CED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CED0u;
label_20ced0:
    // 0x20ced0: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x20CED0u;
    {
        const bool branch_taken_0x20ced0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ced0) {
            ctx->pc = 0x20CE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ce6c;
        }
    }
    ctx->pc = 0x20CED8u;
    // 0x20ced8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x20CED8u;
    {
        const bool branch_taken_0x20ced8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CED8u;
        // 0x20cedc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ced8) {
            ctx->pc = 0x20CE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ce78;
        }
    }
    ctx->pc = 0x20CEE0u;
label_20cee0:
    // 0x20cee0: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20cee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20cee4: 0x2463cc50  addiu       $v1, $v1, -0x33B0
    ctx->pc = 0x20cee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954064));
    // 0x20cee8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20CEE8u;
    {
        const bool branch_taken_0x20cee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20cee8) {
            ctx->pc = 0x20CF10u;
            goto label_20cf10;
        }
    }
    ctx->pc = 0x20CEF0u;
label_20cef0:
    // 0x20cef0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20cef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20cef4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20cef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20cef8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20cefc: 0x0  nop
    ctx->pc = 0x20cefcu;
    // NOP
    // 0x20cf00: 0x0  nop
    ctx->pc = 0x20cf00u;
    // NOP
    // 0x20cf04: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20CF04u;
    {
        const bool branch_taken_0x20cf04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20cf04) {
            ctx->pc = 0x20CEF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cef0;
        }
    }
    ctx->pc = 0x20CF0Cu;
    // 0x20cf0c: 0x0  nop
    ctx->pc = 0x20cf0cu;
    // NOP
label_20cf10:
    // 0x20cf10: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x20CF10u;
    {
        const bool branch_taken_0x20cf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF10u;
        // 0x20cf14: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cf10) {
            ctx->pc = 0x20CDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cde4;
        }
    }
    ctx->pc = 0x20CF18u;
label_20cf18:
    // 0x20cf18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20cf18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cf1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20cf1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20cf20: 0x3e00008  jr          $ra
    ctx->pc = 0x20CF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF20u;
        // 0x20cf24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CF28u;
    // 0x20cf28: 0x0  nop
    ctx->pc = 0x20cf28u;
    // NOP
    // 0x20cf2c: 0x0  nop
    ctx->pc = 0x20cf2cu;
    // NOP
    // 0x20cf30: 0xac8000b8  sw          $zero, 0xB8($a0)
    ctx->pc = 0x20cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 0));
    // 0x20cf34: 0x3e00008  jr          $ra
    ctx->pc = 0x20CF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF34u;
        // 0x20cf38: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CF3Cu;
    // 0x20cf3c: 0x0  nop
    ctx->pc = 0x20cf3cu;
    // NOP
    // 0x20cf40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20cf44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20cf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20cf48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20cf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20cf4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20cf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20cf50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20cf50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20cf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20cf58: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x20cf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x20cf5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20cf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20cf60: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20cf60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20cf64: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x20CF64u;
    SET_GPR_U32(ctx, 31, 0x20CF6Cu);
    ctx->pc = 0x20CF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF64u;
    // 0x20cf68: 0x2610c8e0  addiu       $s0, $s0, -0x3720 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x20CF64u, 0x20CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF6Cu;
label_20cf6c:
    // 0x20cf6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20CF6Cu;
    {
        const bool branch_taken_0x20cf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cf6c) {
            ctx->pc = 0x20CF88u;
            goto label_20cf88;
        }
    }
    ctx->pc = 0x20CF74u;
    // 0x20cf74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20cf78: 0x2412ff82  addiu       $s2, $zero, -0x7E
    ctx->pc = 0x20cf78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20cf7c: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x20cf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
label_20cf80:
    // 0x20cf80: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x20CF80u;
    {
        const bool branch_taken_0x20cf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CF80u;
        // 0x20cf84: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cf80) {
            ctx->pc = 0x20D16Cu;
            goto label_20d16c;
        }
    }
    ctx->pc = 0x20CF88u;
label_20cf88:
    // 0x20cf88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20cf88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20cf8c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20cf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20cf90: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20cf90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20cf94: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x20cf94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20cf98: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20CF98u;
    SET_GPR_U32(ctx, 31, 0x20CFA0u);
    ctx->pc = 0x20CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF98u;
    // 0x20cf9c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20CF98u, 0x20CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CFA0u;
label_20cfa0:
    // 0x20cfa0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20cfa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfa4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20cfa8: 0x1642fff5  bne         $s2, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20CFA8u;
    {
        const bool branch_taken_0x20cfa8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20cfa8) {
            ctx->pc = 0x20CF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cf80;
        }
    }
    ctx->pc = 0x20CFB0u;
    // 0x20cfb0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20cfb4: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20cfb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20cfb8: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20cfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20cfbc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20cfbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfc0: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20cfc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20cfc4: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20cfc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20cfc8: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20cfc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20cfcc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20CFCCu;
    {
        const bool branch_taken_0x20cfcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CFCCu;
        // 0x20cfd0: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cfcc) {
            ctx->pc = 0x20CFDCu;
            goto label_20cfdc;
        }
    }
    ctx->pc = 0x20CFD4u;
    // 0x20cfd4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20cfd8: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20cfd8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20cfdc:
    // 0x20cfdc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20cfe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfe4: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20cfe8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x20CFE8u;
    {
        const bool branch_taken_0x20cfe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CFE8u;
        // 0x20cfec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cfe8) {
            ctx->pc = 0x20D0A4u;
            goto label_20d0a4;
        }
    }
    ctx->pc = 0x20CFF0u;
    // 0x20cff0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x20CFF0u;
    {
        const bool branch_taken_0x20cff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CFF0u;
        // 0x20cff4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cff0) {
            ctx->pc = 0x20D0A4u;
            goto label_20d0a4;
        }
    }
    ctx->pc = 0x20CFF8u;
label_20cff8:
    // 0x20cff8: 0x27a30056  addiu       $v1, $sp, 0x56
    ctx->pc = 0x20cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
label_20cffc:
    // 0x20cffc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20cffcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d000: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20D000u;
    {
        const bool branch_taken_0x20d000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d000) {
            ctx->pc = 0x20D048u;
            goto label_20d048;
        }
    }
    ctx->pc = 0x20D008u;
    // 0x20d008: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20d008u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20d00c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20D00Cu;
    {
        const bool branch_taken_0x20d00c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D00Cu;
        // 0x20d010: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d00c) {
            ctx->pc = 0x20D048u;
            goto label_20d048;
        }
    }
    ctx->pc = 0x20D014u;
label_20d014:
    // 0x20d014: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20d014u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20d018: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D018u;
    {
        const bool branch_taken_0x20d018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d018) {
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20D020u;
    // 0x20d020: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20d020u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20d024: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D024u;
    {
        const bool branch_taken_0x20d024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20d024) {
            ctx->pc = 0x20D034u;
            goto label_20d034;
        }
    }
    ctx->pc = 0x20D02Cu;
    // 0x20d02c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20D02Cu;
    {
        const bool branch_taken_0x20d02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D02Cu;
        // 0x20d030: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d02c) {
            ctx->pc = 0x20D048u;
            goto label_20d048;
        }
    }
    ctx->pc = 0x20D034u;
label_20d034:
    // 0x20d034: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20d034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20d038: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20d038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20d03c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20D03Cu;
    {
        const bool branch_taken_0x20d03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D03Cu;
        // 0x20d040: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d03c) {
            ctx->pc = 0x20D014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d014;
        }
    }
    ctx->pc = 0x20D044u;
    // 0x20d044: 0x0  nop
    ctx->pc = 0x20d044u;
    // NOP
label_20d048:
    // 0x20d048: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20d048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20d04c: 0x4a0001b  bltz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x20D04Cu;
    {
        const bool branch_taken_0x20d04c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D04Cu;
        // 0x20d050: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d04c) {
            ctx->pc = 0x20D0BCu;
            goto label_20d0bc;
        }
    }
    ctx->pc = 0x20D054u;
    // 0x20d054: 0xae65001c  sw          $a1, 0x1C($s3)
    ctx->pc = 0x20d054u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 5));
label_20d058:
    // 0x20d058: 0x1220ffc9  beqz        $s1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x20D058u;
    {
        const bool branch_taken_0x20d058 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d058) {
            ctx->pc = 0x20CF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cf80;
        }
    }
    ctx->pc = 0x20D060u;
    // 0x20d060: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x20d060u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x20d064: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20d064u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d068: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20d068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20d06c: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20d06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20d070: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20d070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20d074: 0x10640030  beq         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x20D074u;
    {
        const bool branch_taken_0x20d074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20D078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D074u;
        // 0x20d078: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d074) {
            ctx->pc = 0x20D138u;
            goto label_20d138;
        }
    }
    ctx->pc = 0x20D07Cu;
    // 0x20d07c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20d07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20d080:
    // 0x20d080: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20d080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20d084: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20d084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20d088: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20d088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20d08c: 0x0  nop
    ctx->pc = 0x20d08cu;
    // NOP
    // 0x20d090: 0x0  nop
    ctx->pc = 0x20d090u;
    // NOP
    // 0x20d094: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20D094u;
    {
        const bool branch_taken_0x20d094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20d094) {
            ctx->pc = 0x20D080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d080;
        }
    }
    ctx->pc = 0x20D09Cu;
    // 0x20d09c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x20D09Cu;
    {
        const bool branch_taken_0x20d09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d09c) {
            ctx->pc = 0x20D138u;
            goto label_20d138;
        }
    }
    ctx->pc = 0x20D0A4u;
label_20d0a4:
    // 0x20d0a4: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20d0a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20d0a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20d0ac: 0x10a2ffe6  beq         $a1, $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x20D0ACu;
    {
        const bool branch_taken_0x20d0ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d0ac) {
            ctx->pc = 0x20D048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d048;
        }
    }
    ctx->pc = 0x20D0B4u;
    // 0x20d0b4: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x20D0B4u;
    {
        const bool branch_taken_0x20d0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D0B4u;
        // 0x20d0b8: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d0b4) {
            ctx->pc = 0x20CFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cffc;
        }
    }
    ctx->pc = 0x20D0BCu;
label_20d0bc:
    // 0x20d0bc: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20D0BCu;
    {
        const bool branch_taken_0x20d0bc = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D0BCu;
        // 0x20d0c0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d0bc) {
            ctx->pc = 0x20D114u;
            goto label_20d114;
        }
    }
    ctx->pc = 0x20D0C4u;
    // 0x20d0c4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20D0C4u;
    {
        const bool branch_taken_0x20d0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D0C4u;
        // 0x20d0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d0c4) {
            ctx->pc = 0x20D114u;
            goto label_20d114;
        }
    }
    ctx->pc = 0x20D0CCu;
label_20d0cc:
    // 0x20d0cc: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x20d0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_20d0d0:
    // 0x20d0d0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20d0d4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20d0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20d0d8: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20d0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20d0dc: 0x2463be90  addiu       $v1, $v1, -0x4170
    ctx->pc = 0x20d0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950544));
    // 0x20d0e0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20d0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20d0e4: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20d0e8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20d0e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d0ec: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20D0ECu;
    {
        const bool branch_taken_0x20d0ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d0ec) {
            ctx->pc = 0x20D128u;
            goto label_20d128;
        }
    }
    ctx->pc = 0x20D0F4u;
    // 0x20d0f4: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20d0f8: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20D0F8u;
    {
        const bool branch_taken_0x20d0f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d0f8) {
            ctx->pc = 0x20D128u;
            goto label_20d128;
        }
    }
    ctx->pc = 0x20D100u;
    // 0x20d100: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20d100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20d104: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D104u;
    {
        const bool branch_taken_0x20d104 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d104) {
            ctx->pc = 0x20D128u;
            goto label_20d128;
        }
    }
    ctx->pc = 0x20D10Cu;
label_20d10c:
    // 0x20d10c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x20D10Cu;
    {
        const bool branch_taken_0x20d10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d10c) {
            ctx->pc = 0x20D058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d058;
        }
    }
    ctx->pc = 0x20D114u;
label_20d114:
    // 0x20d114: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20d114u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20d118: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x20D118u;
    {
        const bool branch_taken_0x20d118 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d118) {
            ctx->pc = 0x20D0D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d0d0;
        }
    }
    ctx->pc = 0x20D120u;
    // 0x20d120: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x20D120u;
    {
        const bool branch_taken_0x20d120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D120u;
        // 0x20d124: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d120) {
            ctx->pc = 0x20D0D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d0d0;
        }
    }
    ctx->pc = 0x20D128u;
label_20d128:
    // 0x20d128: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20D128u;
    SET_GPR_U32(ctx, 31, 0x20D130u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20D128u, 0x20D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D130u;
label_20d130:
    // 0x20d130: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x20D130u;
    {
        const bool branch_taken_0x20d130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d130) {
            ctx->pc = 0x20D10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d10c;
        }
    }
    ctx->pc = 0x20D138u;
label_20d138:
    // 0x20d138: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D138u;
    {
        const bool branch_taken_0x20d138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20d138) {
            ctx->pc = 0x20D160u;
            goto label_20d160;
        }
    }
    ctx->pc = 0x20D140u;
label_20d140:
    // 0x20d140: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20d140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20d144: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20d144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20d148: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20d148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20d14c: 0x0  nop
    ctx->pc = 0x20d14cu;
    // NOP
    // 0x20d150: 0x0  nop
    ctx->pc = 0x20d150u;
    // NOP
    // 0x20d154: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20D154u;
    {
        const bool branch_taken_0x20d154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20d154) {
            ctx->pc = 0x20D140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d140;
        }
    }
    ctx->pc = 0x20D15Cu;
    // 0x20d15c: 0x0  nop
    ctx->pc = 0x20d15cu;
    // NOP
label_20d160:
    // 0x20d160: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20d160u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x20d164: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x20D164u;
    {
        const bool branch_taken_0x20d164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d164) {
            ctx->pc = 0x20CF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cf80;
        }
    }
    ctx->pc = 0x20D16Cu;
label_20d16c:
    // 0x20d16c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20d16cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d170: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20d170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d174: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20d174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20d178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d17c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20d17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d180: 0x3e00008  jr          $ra
    ctx->pc = 0x20D180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D180u;
        // 0x20d184: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D188u;
    // 0x20d188: 0x0  nop
    ctx->pc = 0x20d188u;
    // NOP
    // 0x20d18c: 0x0  nop
    ctx->pc = 0x20d18cu;
    // NOP
    // 0x20d190: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20d190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20d194: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x20d194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x20d198: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20d19c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20d19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20d1a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20d1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20d1a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20d1a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d1a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20d1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20d1ac: 0x3c140051  lui         $s4, 0x51
    ctx->pc = 0x20d1acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)81 << 16));
    // 0x20d1b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20d1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20d1b4: 0x26947570  addiu       $s4, $s4, 0x7570
    ctx->pc = 0x20d1b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 30064));
    // 0x20d1b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20d1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20d1bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20d1c0: 0x8493000e  lh          $s3, 0xE($a0)
    ctx->pc = 0x20d1c0u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20d1c4: 0x8492000c  lh          $s2, 0xC($a0)
    ctx->pc = 0x20d1c4u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20d1c8: 0x8c9100bc  lw          $s1, 0xBC($a0)
    ctx->pc = 0x20d1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x20d1cc: 0x8c9000c0  lw          $s0, 0xC0($a0)
    ctx->pc = 0x20d1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x20d1d0: 0x8c960014  lw          $s6, 0x14($a0)
    ctx->pc = 0x20d1d0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20d1d4: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x20D1D4u;
    SET_GPR_U32(ctx, 31, 0x20D1DCu);
    ctx->pc = 0x20D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D1D4u;
    // 0x20d1d8: 0x26a40038  addiu       $a0, $s5, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x20D1D4u, 0x20D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D1DCu;
label_20d1dc:
    // 0x20d1dc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D1DCu;
    {
        const bool branch_taken_0x20d1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d1dc) {
            ctx->pc = 0x20D1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D1DCu;
            // 0x20d1e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D1F0u;
            goto label_20d1f0;
        }
    }
    ctx->pc = 0x20D1E4u;
    // 0x20d1e4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_20d1e8:
    // 0x20d1e8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x20D1E8u;
    {
        const bool branch_taken_0x20d1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D1E8u;
        // 0x20d1ec: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d1e8) {
            ctx->pc = 0x20D29Cu;
            goto label_20d29c;
        }
    }
    ctx->pc = 0x20D1F0u;
label_20d1f0:
    // 0x20d1f0: 0xc070482  jal         func_1C1208
    ctx->pc = 0x20D1F0u;
    SET_GPR_U32(ctx, 31, 0x20D1F8u);
    ctx->pc = 0x20D1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D1F0u;
    // 0x20d1f4: 0x26a50038  addiu       $a1, $s5, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x20D1F0u, 0x20D1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D1F8u;
label_20d1f8:
    // 0x20d1f8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x20d1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x20d1fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x20d1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d200: 0xc04841c  jal         func_121070
    ctx->pc = 0x20D200u;
    SET_GPR_U32(ctx, 31, 0x20D208u);
    ctx->pc = 0x20D204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D200u;
    // 0x20d204: 0x24a562b8  addiu       $a1, $a1, 0x62B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x20D200u, 0x20D208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D208u;
label_20d208:
    // 0x20d208: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d20c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d210: 0xac607c28  sw          $zero, 0x7C28($v1)
    ctx->pc = 0x20d210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20d214: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d218: 0xac527c2c  sw          $s2, 0x7C2C($v0)
    ctx->pc = 0x20d218u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20d21c: 0xac737c30  sw          $s3, 0x7C30($v1)
    ctx->pc = 0x20d21cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20d220: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d224: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d228: 0xac547c34  sw          $s4, 0x7C34($v0)
    ctx->pc = 0x20d228u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20d22c: 0xac767c38  sw          $s6, 0x7C38($v1)
    ctx->pc = 0x20d22cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20d230: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d234: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d238: 0xac507c3c  sw          $s0, 0x7C3C($v0)
    ctx->pc = 0x20d238u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x20d23c: 0xac717c40  sw          $s1, 0x7C40($v1)
    ctx->pc = 0x20d23cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C40u, _value); } while (0);
    // 0x20d240: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20d240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20d244: 0x1243000a  beq         $s2, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20D244u;
    {
        const bool branch_taken_0x20d244 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x20D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D244u;
        // 0x20d248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d244) {
            ctx->pc = 0x20D270u;
            goto label_20d270;
        }
    }
    ctx->pc = 0x20D24Cu;
    // 0x20d24c: 0x12630008  beq         $s3, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D24Cu;
    {
        const bool branch_taken_0x20d24c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d24c) {
            ctx->pc = 0x20D270u;
            goto label_20d270;
        }
    }
    ctx->pc = 0x20D254u;
    // 0x20d254: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x20d258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d25c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x20d25cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d260: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x20d260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d264: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x20d264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d268: 0xc04584a  jal         func_116128
    ctx->pc = 0x20D268u;
    SET_GPR_U32(ctx, 31, 0x20D270u);
    ctx->pc = 0x20D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D268u;
    // 0x20d26c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116128u, 0x20D268u, 0x20D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D270u;
label_20d270:
    // 0x20d270: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d278: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D278u;
    {
        const bool branch_taken_0x20d278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D278u;
        // 0x20d27c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d278) {
            ctx->pc = 0x20D288u;
            goto label_20d288;
        }
    }
    ctx->pc = 0x20D280u;
    // 0x20d280: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20D280u;
    {
        const bool branch_taken_0x20d280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D280u;
        // 0x20d284: 0xaeb00018  sw          $s0, 0x18($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d280) {
            ctx->pc = 0x20D294u;
            goto label_20d294;
        }
    }
    ctx->pc = 0x20D288u;
label_20d288:
    // 0x20d288: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x20d288u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x20d28c: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x20d28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20d290: 0xaeb00018  sw          $s0, 0x18($s5)
    ctx->pc = 0x20d290u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 16));
label_20d294:
    // 0x20d294: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x20D294u;
    {
        const bool branch_taken_0x20d294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D294u;
        // 0x20d298: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d294) {
            ctx->pc = 0x20D1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d1e8;
        }
    }
    ctx->pc = 0x20D29Cu;
label_20d29c:
    // 0x20d29c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20d29cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20d2a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20d2a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20d2a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20d2a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d2a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20d2a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d2ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20d2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d2b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20d2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d2b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20d2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20D2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D2B8u;
        // 0x20d2bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D2C0u;
label_20d2c0:
    // 0x20d2c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20d2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20d2c4: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x20d2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20d2c8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20d2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20d2cc: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x20d2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x20d2d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20d2d4: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x20d2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x20d2d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20d2dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20d2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20d2e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20d2e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d2e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20d2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20d2e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20d2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d2ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20d2f0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20d2f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d2f4: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20d2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20d2f8: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20D2F8u;
    SET_GPR_U32(ctx, 31, 0x20D300u);
    ctx->pc = 0x20D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D2F8u;
    // 0x20d2fc: 0x2610c8e0  addiu       $s0, $s0, -0x3720 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20D2F8u, 0x20D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D300u;
label_20d300:
    // 0x20d300: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20d300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d304: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20d304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20d308: 0x16420094  bne         $s2, $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x20D308u;
    {
        const bool branch_taken_0x20d308 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20d308) {
            ctx->pc = 0x20D55Cu;
            goto label_20d55c;
        }
    }
    ctx->pc = 0x20D310u;
    // 0x20d310: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d314: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20d314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20d318: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20d318u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20d31c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20d31cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d320: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20d320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20d324: 0xa7a40064  sh          $a0, 0x64($sp)
    ctx->pc = 0x20d324u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 4));
    // 0x20d328: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20d328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20d32c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D32Cu;
    {
        const bool branch_taken_0x20d32c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D32Cu;
        // 0x20d330: 0xa7a30066  sh          $v1, 0x66($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d32c) {
            ctx->pc = 0x20D33Cu;
            goto label_20d33c;
        }
    }
    ctx->pc = 0x20D334u;
    // 0x20d334: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d338: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20d338u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20d33c:
    // 0x20d33c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20d340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d344: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20d344u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20d348: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x20D348u;
    {
        const bool branch_taken_0x20d348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D348u;
        // 0x20d34c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d348) {
            ctx->pc = 0x20D404u;
            goto label_20d404;
        }
    }
    ctx->pc = 0x20D350u;
    // 0x20d350: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x20D350u;
    {
        const bool branch_taken_0x20d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D350u;
        // 0x20d354: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d350) {
            ctx->pc = 0x20D404u;
            goto label_20d404;
        }
    }
    ctx->pc = 0x20D358u;
label_20d358:
    // 0x20d358: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20d358u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d35c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20D35Cu;
    {
        const bool branch_taken_0x20d35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d35c) {
            ctx->pc = 0x20D3A0u;
            goto label_20d3a0;
        }
    }
    ctx->pc = 0x20D364u;
    // 0x20d364: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20d364u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20d368: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x20D368u;
    {
        const bool branch_taken_0x20d368 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D368u;
        // 0x20d36c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d368) {
            ctx->pc = 0x20D3A0u;
            goto label_20d3a0;
        }
    }
    ctx->pc = 0x20D370u;
label_20d370:
    // 0x20d370: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20d370u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20d374: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D374u;
    {
        const bool branch_taken_0x20d374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d374) {
            ctx->pc = 0x20D390u;
            goto label_20d390;
        }
    }
    ctx->pc = 0x20D37Cu;
    // 0x20d37c: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20d37cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20d380: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D380u;
    {
        const bool branch_taken_0x20d380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20d380) {
            ctx->pc = 0x20D390u;
            goto label_20d390;
        }
    }
    ctx->pc = 0x20D388u;
    // 0x20d388: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20D388u;
    {
        const bool branch_taken_0x20d388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D388u;
        // 0x20d38c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d388) {
            ctx->pc = 0x20D3A0u;
            goto label_20d3a0;
        }
    }
    ctx->pc = 0x20D390u;
label_20d390:
    // 0x20d390: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20d390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20d394: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20d394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20d398: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20D398u;
    {
        const bool branch_taken_0x20d398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D398u;
        // 0x20d39c: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d398) {
            ctx->pc = 0x20D370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d370;
        }
    }
    ctx->pc = 0x20D3A0u;
label_20d3a0:
    // 0x20d3a0: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x20d3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x20d3a4: 0x4a00044  bltz        $a1, . + 4 + (0x44 << 2)
    ctx->pc = 0x20D3A4u;
    {
        const bool branch_taken_0x20d3a4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D3A4u;
        // 0x20d3a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d3a4) {
            ctx->pc = 0x20D4B8u;
            goto label_20d4b8;
        }
    }
    ctx->pc = 0x20D3ACu;
    // 0x20d3ac: 0x54a0001b  bnel        $a1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x20D3ACu;
    {
        const bool branch_taken_0x20d3ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d3ac) {
            ctx->pc = 0x20D3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D3ACu;
            // 0x20d3b0: 0x8e7400bc  lw          $s4, 0xBC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D41Cu;
            goto label_20d41c;
        }
    }
    ctx->pc = 0x20D3B4u;
    // 0x20d3b4: 0x2411ff89  addiu       $s1, $zero, -0x77
    ctx->pc = 0x20d3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967177));
label_20d3b8:
    // 0x20d3b8: 0x12200068  beqz        $s1, . + 4 + (0x68 << 2)
    ctx->pc = 0x20D3B8u;
    {
        const bool branch_taken_0x20d3b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d3b8) {
            ctx->pc = 0x20D55Cu;
            goto label_20d55c;
        }
    }
    ctx->pc = 0x20D3C0u;
    // 0x20d3c0: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x20d3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x20d3c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20d3c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d3c8: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20d3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20d3cc: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20d3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20d3d0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20d3d4: 0x10640056  beq         $v1, $a0, . + 4 + (0x56 << 2)
    ctx->pc = 0x20D3D4u;
    {
        const bool branch_taken_0x20d3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D3D4u;
        // 0x20d3d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d3d4) {
            ctx->pc = 0x20D530u;
            goto label_20d530;
        }
    }
    ctx->pc = 0x20D3DCu;
    // 0x20d3dc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20d3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20d3e0:
    // 0x20d3e0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20d3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20d3e4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20d3e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20d3e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20d3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20d3ec: 0x0  nop
    ctx->pc = 0x20d3ecu;
    // NOP
    // 0x20d3f0: 0x0  nop
    ctx->pc = 0x20d3f0u;
    // NOP
    // 0x20d3f4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20D3F4u;
    {
        const bool branch_taken_0x20d3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20d3f4) {
            ctx->pc = 0x20D3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d3e0;
        }
    }
    ctx->pc = 0x20D3FCu;
    // 0x20d3fc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x20D3FCu;
    {
        const bool branch_taken_0x20d3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d3fc) {
            ctx->pc = 0x20D530u;
            goto label_20d530;
        }
    }
    ctx->pc = 0x20D404u;
label_20d404:
    // 0x20d404: 0x87a50064  lh          $a1, 0x64($sp)
    ctx->pc = 0x20d404u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x20d408: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20d408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20d40c: 0x10a2ffe4  beq         $a1, $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x20D40Cu;
    {
        const bool branch_taken_0x20d40c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d40c) {
            ctx->pc = 0x20D3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d3a0;
        }
    }
    ctx->pc = 0x20D414u;
    // 0x20d414: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x20D414u;
    {
        const bool branch_taken_0x20d414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D414u;
        // 0x20d418: 0x27a30066  addiu       $v1, $sp, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d414) {
            ctx->pc = 0x20D358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d358;
        }
    }
    ctx->pc = 0x20D41Cu;
label_20d41c:
    // 0x20d41c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x20d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x20d420: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x20d420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x20d424: 0xc070482  jal         func_1C1208
    ctx->pc = 0x20D424u;
    SET_GPR_U32(ctx, 31, 0x20D42Cu);
    ctx->pc = 0x20D428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D424u;
    // 0x20d428: 0x24a562a8  addiu       $a1, $a1, 0x62A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x20D424u, 0x20D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D42Cu;
label_20d42c:
    // 0x20d42c: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x20d42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x20d430: 0xc04841c  jal         func_121070
    ctx->pc = 0x20D430u;
    SET_GPR_U32(ctx, 31, 0x20D438u);
    ctx->pc = 0x20D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D430u;
    // 0x20d434: 0x26850020  addiu       $a1, $s4, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x20D430u, 0x20D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D438u;
label_20d438:
    // 0x20d438: 0x96820014  lhu         $v0, 0x14($s4)
    ctx->pc = 0x20d438u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x20d43c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x20d43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x20d440: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x20D440u;
    {
        const bool branch_taken_0x20d440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d440) {
            ctx->pc = 0x20D3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d3b8;
        }
    }
    ctx->pc = 0x20D448u;
    // 0x20d448: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20d448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20d44c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20d44cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d450: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x20d450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20d454: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20d454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20d458: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D458u;
    {
        const bool branch_taken_0x20d458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D458u;
        // 0x20d45c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d458) {
            ctx->pc = 0x20D480u;
            goto label_20d480;
        }
    }
    ctx->pc = 0x20D460u;
    // 0x20d460: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20d460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20d464:
    // 0x20d464: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20d464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20d468: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20d468u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20d46c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20d470: 0x0  nop
    ctx->pc = 0x20d470u;
    // NOP
    // 0x20d474: 0x0  nop
    ctx->pc = 0x20d474u;
    // NOP
    // 0x20d478: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20D478u;
    {
        const bool branch_taken_0x20d478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d478) {
            ctx->pc = 0x20D464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d464;
        }
    }
    ctx->pc = 0x20D480u;
label_20d480:
    // 0x20d480: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20d480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20d484: 0x2463c910  addiu       $v1, $v1, -0x36F0
    ctx->pc = 0x20d484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953232));
    // 0x20d488: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D488u;
    {
        const bool branch_taken_0x20d488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d488) {
            ctx->pc = 0x20D4B0u;
            goto label_20d4b0;
        }
    }
    ctx->pc = 0x20D490u;
label_20d490:
    // 0x20d490: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20d490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20d494: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20d494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20d498: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20d498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20d49c: 0x0  nop
    ctx->pc = 0x20d49cu;
    // NOP
    // 0x20d4a0: 0x0  nop
    ctx->pc = 0x20d4a0u;
    // NOP
    // 0x20d4a4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20D4A4u;
    {
        const bool branch_taken_0x20d4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d4a4) {
            ctx->pc = 0x20D490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d490;
        }
    }
    ctx->pc = 0x20D4ACu;
    // 0x20d4ac: 0x0  nop
    ctx->pc = 0x20d4acu;
    // NOP
label_20d4b0:
    // 0x20d4b0: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x20D4B0u;
    {
        const bool branch_taken_0x20d4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4B0u;
        // 0x20d4b4: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4b0) {
            ctx->pc = 0x20D3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d3b8;
        }
    }
    ctx->pc = 0x20D4B8u;
label_20d4b8:
    // 0x20d4b8: 0x18a00014  blez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x20D4B8u;
    {
        const bool branch_taken_0x20d4b8 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4B8u;
        // 0x20d4bc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4b8) {
            ctx->pc = 0x20D50Cu;
            goto label_20d50c;
        }
    }
    ctx->pc = 0x20D4C0u;
    // 0x20d4c0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20D4C0u;
    {
        const bool branch_taken_0x20d4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D4C0u;
        // 0x20d4c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d4c0) {
            ctx->pc = 0x20D50Cu;
            goto label_20d50c;
        }
    }
    ctx->pc = 0x20D4C8u;
label_20d4c8:
    // 0x20d4c8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20d4cc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20d4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20d4d0: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20d4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20d4d4: 0x2463be60  addiu       $v1, $v1, -0x41A0
    ctx->pc = 0x20d4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950496));
    // 0x20d4d8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20d4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20d4dc: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20d4e0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20d4e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20d4e4: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20D4E4u;
    {
        const bool branch_taken_0x20d4e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d4e4) {
            ctx->pc = 0x20D520u;
            goto label_20d520;
        }
    }
    ctx->pc = 0x20D4ECu;
    // 0x20d4ec: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20d4f0: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20D4F0u;
    {
        const bool branch_taken_0x20d4f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d4f0) {
            ctx->pc = 0x20D520u;
            goto label_20d520;
        }
    }
    ctx->pc = 0x20D4F8u;
    // 0x20d4f8: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20d4fc: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D4FCu;
    {
        const bool branch_taken_0x20d4fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20d4fc) {
            ctx->pc = 0x20D520u;
            goto label_20d520;
        }
    }
    ctx->pc = 0x20D504u;
label_20d504:
    // 0x20d504: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x20D504u;
    {
        const bool branch_taken_0x20d504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d504) {
            ctx->pc = 0x20D3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d3b8;
        }
    }
    ctx->pc = 0x20D50Cu;
label_20d50c:
    // 0x20d50c: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20d50cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20d510: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x20D510u;
    {
        const bool branch_taken_0x20d510 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d510) {
            ctx->pc = 0x20D4C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d4c8;
        }
    }
    ctx->pc = 0x20D518u;
    // 0x20d518: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x20D518u;
    {
        const bool branch_taken_0x20d518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D518u;
        // 0x20d51c: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d518) {
            ctx->pc = 0x20D4C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d4c8;
        }
    }
    ctx->pc = 0x20D520u;
label_20d520:
    // 0x20d520: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20D520u;
    SET_GPR_U32(ctx, 31, 0x20D528u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20D520u, 0x20D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D528u;
label_20d528:
    // 0x20d528: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x20D528u;
    {
        const bool branch_taken_0x20d528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d528) {
            ctx->pc = 0x20D504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d504;
        }
    }
    ctx->pc = 0x20D530u;
label_20d530:
    // 0x20d530: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D530u;
    {
        const bool branch_taken_0x20d530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20d530) {
            ctx->pc = 0x20D558u;
            goto label_20d558;
        }
    }
    ctx->pc = 0x20D538u;
label_20d538:
    // 0x20d538: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20d538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20d53c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20d53cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20d540: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20d540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20d544: 0x0  nop
    ctx->pc = 0x20d544u;
    // NOP
    // 0x20d548: 0x0  nop
    ctx->pc = 0x20d548u;
    // NOP
    // 0x20d54c: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20D54Cu;
    {
        const bool branch_taken_0x20d54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20d54c) {
            ctx->pc = 0x20D538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d538;
        }
    }
    ctx->pc = 0x20D554u;
    // 0x20d554: 0x0  nop
    ctx->pc = 0x20d554u;
    // NOP
label_20d558:
    // 0x20d558: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20d558u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20d55c:
    // 0x20d55c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20d55cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d560: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20d560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20d564: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20d564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d568: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20d568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d56c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20d56cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20d570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d574: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20d574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d578: 0x3e00008  jr          $ra
    ctx->pc = 0x20D578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D578u;
        // 0x20d57c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D580u;
label_20d580:
    // 0x20d580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20d580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20d584: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x20d584u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x20d588: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20d588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20d58c: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x20d58cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x20d590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20d594: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x20d594u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x20d598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20d59c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20d59cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d5a0: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20d5a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20d5a4: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x20d5a4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x20d5a8: 0x848f000c  lh          $t7, 0xC($a0)
    ctx->pc = 0x20d5a8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20d5ac: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x20d5acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x20d5b0: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x20d5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20d5b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d5b8: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x20d5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20d5bc: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x20d5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20d5c0: 0x8c9000c0  lw          $s0, 0xC0($a0)
    ctx->pc = 0x20d5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x20d5c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20d5c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d5c8: 0x8c8900bc  lw          $t1, 0xBC($a0)
    ctx->pc = 0x20d5c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x20d5cc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x20d5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x20d5d0: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x20d5d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20d5d4: 0xad8f7c2c  sw          $t7, 0x7C2C($t4)
    ctx->pc = 0x20d5d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20d5d8: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x20d5d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20d5dc: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x20d5dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20d5e0: 0xad077c38  sw          $a3, 0x7C38($t0)
    ctx->pc = 0x20d5e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20d5e4: 0xac907c3c  sw          $s0, 0x7C3C($a0)
    ctx->pc = 0x20d5e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x20d5e8: 0x11ee0006  beq         $t7, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x20D5E8u;
    {
        const bool branch_taken_0x20d5e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x20D5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D5E8u;
        // 0x20d5ec: 0xac697c40  sw          $t1, 0x7C40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31808), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d5e8) {
            ctx->pc = 0x20D604u;
            goto label_20d604;
        }
    }
    ctx->pc = 0x20D5F0u;
    // 0x20d5f0: 0x10ae0004  beq         $a1, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D5F0u;
    {
        const bool branch_taken_0x20d5f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x20d5f0) {
            ctx->pc = 0x20D604u;
            goto label_20d604;
        }
    }
    ctx->pc = 0x20D5F8u;
    // 0x20d5f8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x20d5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d5fc: 0xc04584a  jal         func_116128
    ctx->pc = 0x20D5FCu;
    SET_GPR_U32(ctx, 31, 0x20D604u);
    ctx->pc = 0x20D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D5FCu;
    // 0x20d600: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116128u, 0x20D5FCu, 0x20D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D604u;
label_20d604:
    // 0x20d604: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d60c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D60Cu;
    {
        const bool branch_taken_0x20d60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D60Cu;
        // 0x20d610: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d60c) {
            ctx->pc = 0x20D620u;
            goto label_20d620;
        }
    }
    ctx->pc = 0x20D614u;
label_20d614:
    // 0x20d614: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x20d614u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x20d618: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20D618u;
    {
        const bool branch_taken_0x20d618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D618u;
        // 0x20d61c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d618) {
            ctx->pc = 0x20D62Cu;
            goto label_20d62c;
        }
    }
    ctx->pc = 0x20D620u;
label_20d620:
    // 0x20d620: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x20d620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x20d624: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x20D624u;
    {
        const bool branch_taken_0x20d624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D624u;
        // 0x20d628: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d624) {
            ctx->pc = 0x20D614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d614;
        }
    }
    ctx->pc = 0x20D62Cu;
label_20d62c:
    // 0x20d62c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20d62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d630: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20d630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d634: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20d634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d638: 0x3e00008  jr          $ra
    ctx->pc = 0x20D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D638u;
        // 0x20d63c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D640u;
label_20d640:
    // 0x20d640: 0x3e00008  jr          $ra
    ctx->pc = 0x20D640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D640u;
        // 0x20d644: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D648u;
    // 0x20d648: 0x0  nop
    ctx->pc = 0x20d648u;
    // NOP
    // 0x20d64c: 0x0  nop
    ctx->pc = 0x20d64cu;
    // NOP
    // 0x20d650: 0x3e00008  jr          $ra
    ctx->pc = 0x20D650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D650u;
        // 0x20d654: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D658u;
    // 0x20d658: 0x0  nop
    ctx->pc = 0x20d658u;
    // NOP
    // 0x20d65c: 0x0  nop
    ctx->pc = 0x20d65cu;
    // NOP
    // 0x20d660: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x20d660u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x20d664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20d664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d668: 0x8084ef8  j           func_213BE0
    ctx->pc = 0x20D668u;
    ctx->pc = 0x20D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D668u;
    // 0x20d66c: 0x24c6c8e0  addiu       $a2, $a2, -0x3720 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213BE0u, 0x20D668u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20D670u;
label_20d670:
    // 0x20d670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20d674: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x20d674u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x20d678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20d678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20d67c: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x20d67cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x20d680: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20d684: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x20d684u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x20d688: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x20d688u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20d68c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20d68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d690: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x20d690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x20d694: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x20d694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x20d698: 0x2608002c  addiu       $t0, $s0, 0x2C
    ctx->pc = 0x20d698u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x20d69c: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x20d69cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x20d6a0: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x20d6a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x20d6a4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d6a8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x20d6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20d6ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20d6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d6b0: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x20d6b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20d6b4: 0xada07c28  sw          $zero, 0x7C28($t5)
    ctx->pc = 0x20d6b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20d6b8: 0xad847c2c  sw          $a0, 0x7C2C($t4)
    ctx->pc = 0x20d6b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x20d6bc: 0xad657c30  sw          $a1, 0x7C30($t3)
    ctx->pc = 0x20d6bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x20d6c0: 0xad467c34  sw          $a2, 0x7C34($t2)
    ctx->pc = 0x20d6c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x20d6c4: 0xad277c38  sw          $a3, 0x7C38($t1)
    ctx->pc = 0x20d6c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x20d6c8: 0x108e0005  beq         $a0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D6C8u;
    {
        const bool branch_taken_0x20d6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x20D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6C8u;
        // 0x20d6cc: 0xac687c3c  sw          $t0, 0x7C3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31804), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6c8) {
            ctx->pc = 0x20D6E0u;
            goto label_20d6e0;
        }
    }
    ctx->pc = 0x20D6D0u;
    // 0x20d6d0: 0x10ae0003  beq         $a1, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D6D0u;
    {
        const bool branch_taken_0x20d6d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        if (branch_taken_0x20d6d0) {
            ctx->pc = 0x20D6E0u;
            goto label_20d6e0;
        }
    }
    ctx->pc = 0x20D6D8u;
    // 0x20d6d8: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x20D6D8u;
    SET_GPR_U32(ctx, 31, 0x20D6E0u);
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x20D6D8u, 0x20D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D6E0u;
label_20d6e0:
    // 0x20d6e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20d6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20d6e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d6e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D6E8u;
    {
        const bool branch_taken_0x20d6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6E8u;
        // 0x20d6ec: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6e8) {
            ctx->pc = 0x20D6F8u;
            goto label_20d6f8;
        }
    }
    ctx->pc = 0x20D6F0u;
label_20d6f0:
    // 0x20d6f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20D6F0u;
    {
        const bool branch_taken_0x20d6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6F0u;
        // 0x20d6f4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6f0) {
            ctx->pc = 0x20D704u;
            goto label_20d704;
        }
    }
    ctx->pc = 0x20D6F8u;
label_20d6f8:
    // 0x20d6f8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20d6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20d6fc: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20D6FCu;
    {
        const bool branch_taken_0x20d6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D6FCu;
        // 0x20d700: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d6fc) {
            ctx->pc = 0x20D6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d6f0;
        }
    }
    ctx->pc = 0x20D704u;
label_20d704:
    // 0x20d704: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20d704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20d708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20d708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d70c: 0x3e00008  jr          $ra
    ctx->pc = 0x20D70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D70Cu;
        // 0x20d710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D714u;
    // 0x20d714: 0x0  nop
    ctx->pc = 0x20d714u;
    // NOP
    // 0x20d718: 0x0  nop
    ctx->pc = 0x20d718u;
    // NOP
    // 0x20d71c: 0x0  nop
    ctx->pc = 0x20d71cu;
    // NOP
    ctx->pc = 0x20d720u;
}

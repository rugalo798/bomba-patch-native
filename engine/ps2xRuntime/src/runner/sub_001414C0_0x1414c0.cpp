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

// Function: sub_001414C0
// Address: 0x1414c0 - 0x141700
void sub_001414C0_0x1414c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001414C0_0x1414c0");
#endif

    switch (ctx->pc) {
        case 0x141564u: goto label_141564;
        case 0x141574u: goto label_141574;
        case 0x14157cu: goto label_14157c;
        case 0x141588u: goto label_141588;
        case 0x14159cu: goto label_14159c;
        case 0x141648u: goto label_141648;
        case 0x141658u: goto label_141658;
        case 0x1416b8u: goto label_1416b8;
        case 0x1416d8u: goto label_1416d8;
        default: break;
    }

    ctx->pc = 0x1414c0u;

    // 0x1414c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1414c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1414c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1414c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1414c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1414c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1414cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1414ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1414d0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1414d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1414d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1414d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1414d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1414d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1414dc: 0x10a00025  beqz        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1414DCu;
    {
        const bool branch_taken_0x1414dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1414E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1414DCu;
        // 0x1414e0: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1414dc) {
            ctx->pc = 0x141574u;
            goto label_141574;
        }
    }
    ctx->pc = 0x1414E4u;
    // 0x1414e4: 0x8ca80024  lw          $t0, 0x24($a1)
    ctx->pc = 0x1414e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1414e8: 0x5100007b  beql        $t0, $zero, . + 4 + (0x7B << 2)
    ctx->pc = 0x1414E8u;
    {
        const bool branch_taken_0x1414e8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1414e8) {
            ctx->pc = 0x1414ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1414E8u;
            // 0x1414ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1416D8u;
            goto label_1416d8;
        }
    }
    ctx->pc = 0x1414F0u;
    // 0x1414f0: 0x94a7003e  lhu         $a3, 0x3E($a1)
    ctx->pc = 0x1414f0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 62)));
    // 0x1414f4: 0x10e00021  beqz        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x1414F4u;
    {
        const bool branch_taken_0x1414f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1414F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1414F4u;
        // 0x1414f8: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1414f4) {
            ctx->pc = 0x14157Cu;
            goto label_14157c;
        }
    }
    ctx->pc = 0x1414FCu;
    // 0x1414fc: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x1414fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x141500: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x141500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x141504: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x141504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x141508: 0x24637518  addiu       $v1, $v1, 0x7518
    ctx->pc = 0x141508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29976));
    // 0x14150c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x14150cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x141510: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x141510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x141514: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x141514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x141518: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x141518u;
    {
        const bool branch_taken_0x141518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x141518) {
            ctx->pc = 0x14157Cu;
            goto label_14157c;
        }
    }
    ctx->pc = 0x141520u;
    // 0x141520: 0x3c0a004e  lui         $t2, 0x4E
    ctx->pc = 0x141520u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)78 << 16));
    // 0x141524: 0x254a7510  addiu       $t2, $t2, 0x7510
    ctx->pc = 0x141524u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 29968));
    // 0x141528: 0x1465821  addu        $t3, $t2, $a2
    ctx->pc = 0x141528u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x14152c: 0x8d690000  lw          $t1, 0x0($t3)
    ctx->pc = 0x14152cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x141530: 0x112a000c  beq         $t1, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x141530u;
    {
        const bool branch_taken_0x141530 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 10));
        if (branch_taken_0x141530) {
            ctx->pc = 0x141564u;
            goto label_141564;
        }
    }
    ctx->pc = 0x141538u;
    // 0x141538: 0x8d670004  lw          $a3, 0x4($t3)
    ctx->pc = 0x141538u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x14153c: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x14153cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x141540: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x141540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x141544: 0xad270004  sw          $a3, 0x4($t1)
    ctx->pc = 0x141544u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 7));
    // 0x141548: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x141548u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
    // 0x14154c: 0x8cc67514  lw          $a2, 0x7514($a2)
    ctx->pc = 0x14154cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4E7514u));
    // 0x141550: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x141550u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
    // 0x141554: 0x8d660004  lw          $a2, 0x4($t3)
    ctx->pc = 0x141554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x141558: 0xaccb0000  sw          $t3, 0x0($a2)
    ctx->pc = 0x141558u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 11));
    // 0x14155c: 0xad6a0000  sw          $t2, 0x0($t3)
    ctx->pc = 0x14155cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 10));
    // 0x141560: 0xac6b7514  sw          $t3, 0x7514($v1)
    ctx->pc = 0x141560u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x4E7514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7514u, _value); } while (0);
label_141564:
    // 0x141564: 0x11600008  beqz        $t3, . + 4 + (0x8 << 2)
    ctx->pc = 0x141564u;
    {
        const bool branch_taken_0x141564 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x141564) {
            ctx->pc = 0x141588u;
            goto label_141588;
        }
    }
    ctx->pc = 0x14156Cu;
    // 0x14156c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x14156Cu;
    {
        const bool branch_taken_0x14156c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14156Cu;
        // 0x141570: 0xdd620010  ld          $v0, 0x10($t3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 11), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14156c) {
            ctx->pc = 0x1416D8u;
            goto label_1416d8;
        }
    }
    ctx->pc = 0x141574u;
label_141574:
    // 0x141574: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x141574u;
    {
        const bool branch_taken_0x141574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141574u;
        // 0x141578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141574) {
            ctx->pc = 0x1416D8u;
            goto label_1416d8;
        }
    }
    ctx->pc = 0x14157Cu;
label_14157c:
    // 0x14157c: 0xa4a0003e  sh          $zero, 0x3E($a1)
    ctx->pc = 0x14157cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x141580: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x141580u;
    {
        const bool branch_taken_0x141580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141580u;
        // 0x141584: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141580) {
            ctx->pc = 0x141564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141564;
        }
    }
    ctx->pc = 0x141588u;
label_141588:
    // 0x141588: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x141588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x14158c: 0x8c727510  lw          $s2, 0x7510($v1)
    ctx->pc = 0x14158cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4E7510u));
    // 0x141590: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x141590u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x141594: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x141594u;
    {
        const bool branch_taken_0x141594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x141594) {
            ctx->pc = 0x1415B8u;
            goto label_1415b8;
        }
    }
    ctx->pc = 0x14159Cu;
label_14159c:
    // 0x14159c: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x14159cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1415a0: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x1415a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1415a4: 0x0  nop
    ctx->pc = 0x1415a4u;
    // NOP
    // 0x1415a8: 0x0  nop
    ctx->pc = 0x1415a8u;
    // NOP
    // 0x1415ac: 0x0  nop
    ctx->pc = 0x1415acu;
    // NOP
    // 0x1415b0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1415B0u;
    {
        const bool branch_taken_0x1415b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1415b0) {
            ctx->pc = 0x14159Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14159c;
        }
    }
    ctx->pc = 0x1415B8u;
label_1415b8:
    // 0x1415b8: 0x3c0a004e  lui         $t2, 0x4E
    ctx->pc = 0x1415b8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)78 << 16));
    // 0x1415bc: 0x254a7510  addiu       $t2, $t2, 0x7510
    ctx->pc = 0x1415bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 29968));
    // 0x1415c0: 0x524a000f  beql        $s2, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x1415C0u;
    {
        const bool branch_taken_0x1415c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 10));
        if (branch_taken_0x1415c0) {
            ctx->pc = 0x1415C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1415C0u;
            // 0x1415c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141600u;
            goto label_141600;
        }
    }
    ctx->pc = 0x1415C8u;
    // 0x1415c8: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x1415c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1415cc: 0x112a000c  beq         $t1, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x1415CCu;
    {
        const bool branch_taken_0x1415cc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 10));
        if (branch_taken_0x1415cc) {
            ctx->pc = 0x141600u;
            goto label_141600;
        }
    }
    ctx->pc = 0x1415D4u;
    // 0x1415d4: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x1415d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1415d8: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x1415d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x1415dc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1415dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1415e0: 0xad270004  sw          $a3, 0x4($t1)
    ctx->pc = 0x1415e0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 7));
    // 0x1415e4: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x1415e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
    // 0x1415e8: 0x8cc67514  lw          $a2, 0x7514($a2)
    ctx->pc = 0x1415e8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4E7514u));
    // 0x1415ec: 0xae460004  sw          $a2, 0x4($s2)
    ctx->pc = 0x1415ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 6));
    // 0x1415f0: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x1415f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1415f4: 0xacd20000  sw          $s2, 0x0($a2)
    ctx->pc = 0x1415f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 18));
    // 0x1415f8: 0xae4a0000  sw          $t2, 0x0($s2)
    ctx->pc = 0x1415f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 10));
    // 0x1415fc: 0xac727514  sw          $s2, 0x7514($v1)
    ctx->pc = 0x1415fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x4E7514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7514u, _value); } while (0);
label_141600:
    // 0x141600: 0x52400035  beql        $s2, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x141600u;
    {
        const bool branch_taken_0x141600 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x141600) {
            ctx->pc = 0x141604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141600u;
            // 0x141604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1416D8u;
            goto label_1416d8;
        }
    }
    ctx->pc = 0x141608u;
    // 0x141608: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x141608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x14160c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x14160cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x141610: 0x24427510  addiu       $v0, $v0, 0x7510
    ctx->pc = 0x141610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29968));
    // 0x141614: 0x2421823  subu        $v1, $s2, $v0
    ctx->pc = 0x141614u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x141618: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x141618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x14161c: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x14161cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x141620: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x141620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x141624: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x141624u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x141628: 0x0  nop
    ctx->pc = 0x141628u;
    // NOP
    // 0x14162c: 0x1010  mfhi        $v0
    ctx->pc = 0x14162cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x141630: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x141630u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x141634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141638: 0xa4a2003e  sh          $v0, 0x3E($a1)
    ctx->pc = 0x141638u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x14163c: 0x94a20012  lhu         $v0, 0x12($a1)
    ctx->pc = 0x14163cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x141640: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x141640u;
    {
        const bool branch_taken_0x141640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141640) {
            ctx->pc = 0x141644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141640u;
            // 0x141644: 0x964b000c  lhu         $t3, 0xC($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141658u;
            goto label_141658;
        }
    }
    ctx->pc = 0x141648u;
label_141648:
    // 0x141648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x141648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14164c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x14164cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x141650: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x141650u;
    {
        const bool branch_taken_0x141650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141650u;
        // 0x141654: 0xde420010  ld          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141650) {
            ctx->pc = 0x1416D8u;
            goto label_1416d8;
        }
    }
    ctx->pc = 0x141658u;
label_141658:
    // 0x141658: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14165c: 0x90aa001c  lbu         $t2, 0x1C($a1)
    ctx->pc = 0x14165cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x141660: 0xa23821  addu        $a3, $a1, $v0
    ctx->pc = 0x141660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x141664: 0x90a9001f  lbu         $t1, 0x1F($a1)
    ctx->pc = 0x141664u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 31)));
    // 0x141668: 0x90a6001d  lbu         $a2, 0x1D($a1)
    ctx->pc = 0x141668u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 29)));
    // 0x14166c: 0x90a3001e  lbu         $v1, 0x1E($a1)
    ctx->pc = 0x14166cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x141670: 0xb883c  dsll32      $s1, $t3, 0
    ctx->pc = 0x141670u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 11) << (32 + 0));
    // 0x141674: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x141674u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x141678: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x141678u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x14167c: 0x9103c  dsll32      $v0, $t1, 0
    ctx->pc = 0x14167cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 0));
    // 0x141680: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x141680u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x141684: 0x6803c  dsll32      $s0, $a2, 0
    ctx->pc = 0x141684u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) << (32 + 0));
    // 0x141688: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x141688u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14168c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x14168cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x141690: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x141690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x141694: 0x11303c  dsll32      $a2, $s1, 0
    ctx->pc = 0x141694u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 0));
    // 0x141698: 0xa543c  dsll32      $t2, $t2, 16
    ctx->pc = 0x141698u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 16));
    // 0x14169c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14169cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1416a0: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1416a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1416a4: 0xca5025  or          $t2, $a2, $t2
    ctx->pc = 0x1416a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) | GPR_U64(ctx, 10));
    // 0x1416a8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1416a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1416ac: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1416acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1416b0: 0xc04d0f0  jal         func_1343C0
    ctx->pc = 0x1416B0u;
    SET_GPR_U32(ctx, 31, 0x1416B8u);
    ctx->pc = 0x1416B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1416B0u;
    // 0x1416b4: 0xaa2825  or          $a1, $a1, $t2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1343C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1343C0u, 0x1416B0u, 0x1416B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1416B8u;
label_1416b8:
    // 0x1416b8: 0x11197c  dsll32      $v1, $s1, 5
    ctx->pc = 0x1416b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 5));
    // 0x1416bc: 0x1014fc  dsll32      $v0, $s0, 19
    ctx->pc = 0x1416bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 19));
    // 0x1416c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1416c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1416c4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1416c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1416c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1416c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1416cc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1416ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1416d0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1416D0u;
    {
        const bool branch_taken_0x1416d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1416D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1416D0u;
        // 0x1416d4: 0xfe420010  sd          $v0, 0x10($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1416d0) {
            ctx->pc = 0x141648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141648;
        }
    }
    ctx->pc = 0x1416D8u;
label_1416d8:
    // 0x1416d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1416d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1416dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1416dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1416e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1416e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1416e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1416e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1416e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1416e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1416ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1416ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1416F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1416ECu;
        // 0x1416f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1416ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1416F4u;
    // 0x1416f4: 0x0  nop
    ctx->pc = 0x1416f4u;
    // NOP
    // 0x1416f8: 0x0  nop
    ctx->pc = 0x1416f8u;
    // NOP
    // 0x1416fc: 0x0  nop
    ctx->pc = 0x1416fcu;
    // NOP
    ctx->pc = 0x141700u;
}

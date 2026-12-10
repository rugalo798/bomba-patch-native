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

// Function: sub_001452C0
// Address: 0x1452c0 - 0x145800
void sub_001452C0_0x1452c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001452C0_0x1452c0");
#endif

    switch (ctx->pc) {
        case 0x145378u: goto label_145378;
        case 0x145388u: goto label_145388;
        case 0x14539cu: goto label_14539c;
        case 0x1453a8u: goto label_1453a8;
        case 0x1453c8u: goto label_1453c8;
        case 0x14542cu: goto label_14542c;
        case 0x145434u: goto label_145434;
        case 0x14544cu: goto label_14544c;
        case 0x145460u: goto label_145460;
        case 0x1454a0u: goto label_1454a0;
        case 0x1454a4u: goto label_1454a4;
        case 0x14551cu: goto label_14551c;
        case 0x145524u: goto label_145524;
        case 0x14554cu: goto label_14554c;
        case 0x145560u: goto label_145560;
        case 0x1455a4u: goto label_1455a4;
        case 0x1455d8u: goto label_1455d8;
        case 0x1455e0u: goto label_1455e0;
        case 0x1455e8u: goto label_1455e8;
        case 0x145628u: goto label_145628;
        case 0x14563cu: goto label_14563c;
        case 0x1456e4u: goto label_1456e4;
        case 0x1456f8u: goto label_1456f8;
        case 0x1457acu: goto label_1457ac;
        case 0x1457c8u: goto label_1457c8;
        default: break;
    }

    ctx->pc = 0x1452c0u;

    // 0x1452c0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1452c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1452c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1452c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1452c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1452c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1452cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1452ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1452d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1452d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1452d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1452d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1452d8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1452d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1452dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1452dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1452e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1452e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1452e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1452e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1452e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1452e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1452ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1452ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1452f0: 0xafa400dc  sw          $a0, 0xDC($sp)
    ctx->pc = 0x1452f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 4));
    // 0x1452f4: 0xafa700d4  sw          $a3, 0xD4($sp)
    ctx->pc = 0x1452f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 7));
    // 0x1452f8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1452f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1452fc: 0x12c00022  beqz        $s6, . + 4 + (0x22 << 2)
    ctx->pc = 0x1452FCu;
    {
        const bool branch_taken_0x1452fc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x145300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1452FCu;
        // 0x145300: 0xafa600d8  sw          $a2, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1452fc) {
            ctx->pc = 0x145388u;
            goto label_145388;
        }
    }
    ctx->pc = 0x145304u;
    // 0x145304: 0x96c4003c  lhu         $a0, 0x3C($s6)
    ctx->pc = 0x145304u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x145308: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x145308u;
    {
        const bool branch_taken_0x145308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145308u;
        // 0x14530c: 0x8ed0000c  lw          $s0, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145308) {
            ctx->pc = 0x14539Cu;
            goto label_14539c;
        }
    }
    ctx->pc = 0x145310u;
    // 0x145310: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x145310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x145314: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145318: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x145318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14531c: 0x2442a8c0  addiu       $v0, $v0, -0x5740
    ctx->pc = 0x14531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944960));
    // 0x145320: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x145320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x145324: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145328: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x145328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14532c: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x14532Cu;
    {
        const bool branch_taken_0x14532c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x14532c) {
            ctx->pc = 0x14539Cu;
            goto label_14539c;
        }
    }
    ctx->pc = 0x145334u;
    // 0x145334: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145338: 0x24c6a8b0  addiu       $a2, $a2, -0x5750
    ctx->pc = 0x145338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944944));
    // 0x14533c: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x14533cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x145340: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x145340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x145344: 0x10a6000c  beq         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x145344u;
    {
        const bool branch_taken_0x145344 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x145344) {
            ctx->pc = 0x145378u;
            goto label_145378;
        }
    }
    ctx->pc = 0x14534Cu;
    // 0x14534c: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x14534cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x145350: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145354: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145358: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x145358u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x14535c: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x14535cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x145360: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x145360u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x145364: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x145364u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x145368: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x145368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x14536c: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x14536cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x145370: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x145370u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x145374: 0xac47a8bc  sw          $a3, -0x5744($v0)
    ctx->pc = 0x145374u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
label_145378:
    // 0x145378: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x145378u;
    {
        const bool branch_taken_0x145378 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x145378) {
            ctx->pc = 0x1453A8u;
            goto label_1453a8;
        }
    }
    ctx->pc = 0x145380u;
    // 0x145380: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x145380u;
    {
        const bool branch_taken_0x145380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145380u;
        // 0x145384: 0xdce20018  ld          $v0, 0x18($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145380) {
            ctx->pc = 0x1457C8u;
            goto label_1457c8;
        }
    }
    ctx->pc = 0x145388u;
label_145388:
    // 0x145388: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x145388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14538c: 0x3c026402  lui         $v0, 0x6402
    ctx->pc = 0x14538cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25602 << 16));
    // 0x145390: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x145390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x145394: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x145394u;
    {
        const bool branch_taken_0x145394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145394u;
        // 0x145398: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145394) {
            ctx->pc = 0x1457C8u;
            goto label_1457c8;
        }
    }
    ctx->pc = 0x14539Cu;
label_14539c:
    // 0x14539c: 0xa6c0003c  sh          $zero, 0x3C($s6)
    ctx->pc = 0x14539cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x1453a0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1453A0u;
    {
        const bool branch_taken_0x1453a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1453A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1453A0u;
        // 0x1453a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1453a0) {
            ctx->pc = 0x145378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145378;
        }
    }
    ctx->pc = 0x1453A8u;
label_1453a8:
    // 0x1453a8: 0x8ec20020  lw          $v0, 0x20($s6)
    ctx->pc = 0x1453a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x1453ac: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1453ACu;
    {
        const bool branch_taken_0x1453ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1453ac) {
            ctx->pc = 0x14551Cu;
            goto label_14551c;
        }
    }
    ctx->pc = 0x1453B4u;
    // 0x1453b4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1453b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1453b8: 0x96c3002e  lhu         $v1, 0x2E($s6)
    ctx->pc = 0x1453b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 46)));
    // 0x1453bc: 0x8c55cc00  lw          $s5, -0x3400($v0)
    ctx->pc = 0x1453bcu;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x4ECC00u));
    // 0x1453c0: 0x12a0001f  beqz        $s5, . + 4 + (0x1F << 2)
    ctx->pc = 0x1453C0u;
    {
        const bool branch_taken_0x1453c0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1453C0u;
        // 0x1453c4: 0x30710fff  andi        $s1, $v1, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1453c0) {
            ctx->pc = 0x145440u;
            goto label_145440;
        }
    }
    ctx->pc = 0x1453C8u;
label_1453c8:
    // 0x1453c8: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x1453c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1453cc: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1453CCu;
    {
        const bool branch_taken_0x1453cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1453cc) {
            ctx->pc = 0x145434u;
            goto label_145434;
        }
    }
    ctx->pc = 0x1453D4u;
    // 0x1453d4: 0x86a20016  lh          $v0, 0x16($s5)
    ctx->pc = 0x1453d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x1453d8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1453d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1453dc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1453DCu;
    {
        const bool branch_taken_0x1453dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1453dc) {
            ctx->pc = 0x145434u;
            goto label_145434;
        }
    }
    ctx->pc = 0x1453E4u;
    // 0x1453e4: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x1453e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1453e8: 0x10c0004e  beqz        $a2, . + 4 + (0x4E << 2)
    ctx->pc = 0x1453E8u;
    {
        const bool branch_taken_0x1453e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1453e8) {
            ctx->pc = 0x145524u;
            goto label_145524;
        }
    }
    ctx->pc = 0x1453F0u;
    // 0x1453f0: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x1453f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x1453f4: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x1453f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x1453f8: 0x10c50012  beq         $a2, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1453F8u;
    {
        const bool branch_taken_0x1453f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1453f8) {
            ctx->pc = 0x145444u;
            goto label_145444;
        }
    }
    ctx->pc = 0x145400u;
    // 0x145400: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x145400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x145404: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145408: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14540c: 0xacc4000c  sw          $a0, 0xC($a2)
    ctx->pc = 0x14540cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 4));
    // 0x145410: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x145410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x145414: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x145414u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x145418: 0xaea3000c  sw          $v1, 0xC($s5)
    ctx->pc = 0x145418u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 3));
    // 0x14541c: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x14541cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x145420: 0xac750008  sw          $s5, 0x8($v1)
    ctx->pc = 0x145420u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 21));
    // 0x145424: 0xaea50008  sw          $a1, 0x8($s5)
    ctx->pc = 0x145424u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 5));
    // 0x145428: 0xac55a8bc  sw          $s5, -0x5744($v0)
    ctx->pc = 0x145428u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
label_14542c:
    // 0x14542c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14542Cu;
    {
        const bool branch_taken_0x14542c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14542c) {
            ctx->pc = 0x145444u;
            goto label_145444;
        }
    }
    ctx->pc = 0x145434u;
label_145434:
    // 0x145434: 0x8eb50004  lw          $s5, 0x4($s5)
    ctx->pc = 0x145434u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x145438: 0x16a0ffe3  bnez        $s5, . + 4 + (-0x1D << 2)
    ctx->pc = 0x145438u;
    {
        const bool branch_taken_0x145438 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x145438) {
            ctx->pc = 0x1453C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1453c8;
        }
    }
    ctx->pc = 0x145440u;
label_145440:
    // 0x145440: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x145440u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145444:
    // 0x145444: 0x12a00041  beqz        $s5, . + 4 + (0x41 << 2)
    ctx->pc = 0x145444u;
    {
        const bool branch_taken_0x145444 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x145444) {
            ctx->pc = 0x14554Cu;
            goto label_14554c;
        }
    }
    ctx->pc = 0x14544Cu;
label_14544c:
    // 0x14544c: 0x12a00076  beqz        $s5, . + 4 + (0x76 << 2)
    ctx->pc = 0x14544Cu;
    {
        const bool branch_taken_0x14544c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x14544c) {
            ctx->pc = 0x145628u;
            goto label_145628;
        }
    }
    ctx->pc = 0x145454u;
    // 0x145454: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x145454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145458: 0xc051600  jal         func_145800
    ctx->pc = 0x145458u;
    SET_GPR_U32(ctx, 31, 0x145460u);
    ctx->pc = 0x14545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145458u;
    // 0x14545c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145800u, 0x145458u, 0x145460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145460u;
label_145460:
    // 0x145460: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145464: 0xaeb00010  sw          $s0, 0x10($s5)
    ctx->pc = 0x145464u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 16));
    // 0x145468: 0x2442a8b0  addiu       $v0, $v0, -0x5750
    ctx->pc = 0x145468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944944));
    // 0x14546c: 0x2a21823  subu        $v1, $s5, $v0
    ctx->pc = 0x14546cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x145470: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x145470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x145474: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x145474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x145478: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x145478u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x14547c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x14547cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x145480: 0x0  nop
    ctx->pc = 0x145480u;
    // NOP
    // 0x145484: 0x1010  mfhi        $v0
    ctx->pc = 0x145484u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x145488: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x145488u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x14548c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14548cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145490: 0xa6c2003c  sh          $v0, 0x3C($s6)
    ctx->pc = 0x145490u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x145494: 0x96c20010  lhu         $v0, 0x10($s6)
    ctx->pc = 0x145494u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x145498: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x145498u;
    {
        const bool branch_taken_0x145498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x145498) {
            ctx->pc = 0x14563Cu;
            goto label_14563c;
        }
    }
    ctx->pc = 0x1454A0u;
label_1454a0:
    // 0x1454a0: 0x92c80018  lbu         $t0, 0x18($s6)
    ctx->pc = 0x1454a0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 24)));
label_1454a4:
    // 0x1454a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1454a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1454a8: 0x92c60019  lbu         $a2, 0x19($s6)
    ctx->pc = 0x1454a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 25)));
    // 0x1454ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1454acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1454b0: 0x86a70014  lh          $a3, 0x14($s5)
    ctx->pc = 0x1454b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1454b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1454b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1454b8: 0x92c5001a  lbu         $a1, 0x1A($s6)
    ctx->pc = 0x1454b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 26)));
    // 0x1454bc: 0x92c4001b  lbu         $a0, 0x1B($s6)
    ctx->pc = 0x1454bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 27)));
    // 0x1454c0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1454c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1454c4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1454c4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1454c8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1454c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1454cc: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1454ccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1454d0: 0x843b8  dsll        $t0, $t0, 14
    ctx->pc = 0x1454d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 14);
    // 0x1454d4: 0x73940  sll         $a3, $a3, 5
    ctx->pc = 0x1454d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x1454d8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1454d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1454dc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1454dcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1454e0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1454e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1454e4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1454e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1454e8: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x1454e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x1454ec: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x1454ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x1454f0: 0x52eb8  dsll        $a1, $a1, 26
    ctx->pc = 0x1454f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 26);
    // 0x1454f4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1454f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1454f8: 0x427b8  dsll        $a0, $a0, 30
    ctx->pc = 0x1454f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 30);
    // 0x1454fc: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1454fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x145500: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x145500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x145504: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x145504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x145508: 0xfea20018  sd          $v0, 0x18($s5)
    ctx->pc = 0x145508u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 24), GPR_U64(ctx, 2));
    // 0x14550c: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x14550cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x145510: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x145510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x145514: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x145514u;
    {
        const bool branch_taken_0x145514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145514u;
        // 0x145518: 0xdea20018  ld          $v0, 0x18($s5) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145514) {
            ctx->pc = 0x1457C8u;
            goto label_1457c8;
        }
    }
    ctx->pc = 0x14551Cu;
label_14551c:
    // 0x14551c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x14551Cu;
    {
        const bool branch_taken_0x14551c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14551Cu;
        // 0x145520: 0xdce20018  ld          $v0, 0x18($a3) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14551c) {
            ctx->pc = 0x1457C8u;
            goto label_1457c8;
        }
    }
    ctx->pc = 0x145524u;
label_145524:
    // 0x145524: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145528: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14552c: 0x8c44a8bc  lw          $a0, -0x5744($v0)
    ctx->pc = 0x14552cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x145530: 0x2463a8b0  addiu       $v1, $v1, -0x5750
    ctx->pc = 0x145530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944944));
    // 0x145534: 0xaea30008  sw          $v1, 0x8($s5)
    ctx->pc = 0x145534u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 3));
    // 0x145538: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14553c: 0xaea4000c  sw          $a0, 0xC($s5)
    ctx->pc = 0x14553cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 4));
    // 0x145540: 0xac950008  sw          $s5, 0x8($a0)
    ctx->pc = 0x145540u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 21));
    // 0x145544: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x145544u;
    {
        const bool branch_taken_0x145544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145544u;
        // 0x145548: 0xac55a8bc  sw          $s5, -0x5744($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944956), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145544) {
            ctx->pc = 0x14542Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14542c;
        }
    }
    ctx->pc = 0x14554Cu;
label_14554c:
    // 0x14554c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14554cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145550: 0x8c55a8b8  lw          $s5, -0x5748($v0)
    ctx->pc = 0x145550u;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x4EA8B8u));
    // 0x145554: 0x96a20020  lhu         $v0, 0x20($s5)
    ctx->pc = 0x145554u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x145558: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x145558u;
    {
        const bool branch_taken_0x145558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145558) {
            ctx->pc = 0x145580u;
            goto label_145580;
        }
    }
    ctx->pc = 0x145560u;
label_145560:
    // 0x145560: 0x8eb50008  lw          $s5, 0x8($s5)
    ctx->pc = 0x145560u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x145564: 0x96a20020  lhu         $v0, 0x20($s5)
    ctx->pc = 0x145564u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x145568: 0x0  nop
    ctx->pc = 0x145568u;
    // NOP
    // 0x14556c: 0x0  nop
    ctx->pc = 0x14556cu;
    // NOP
    // 0x145570: 0x0  nop
    ctx->pc = 0x145570u;
    // NOP
    // 0x145574: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x145574u;
    {
        const bool branch_taken_0x145574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x145574) {
            ctx->pc = 0x145560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145560;
        }
    }
    ctx->pc = 0x14557Cu;
    // 0x14557c: 0x0  nop
    ctx->pc = 0x14557cu;
    // NOP
label_145580:
    // 0x145580: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145584: 0x24c6a8b0  addiu       $a2, $a2, -0x5750
    ctx->pc = 0x145584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944944));
    // 0x145588: 0x12a60015  beq         $s5, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x145588u;
    {
        const bool branch_taken_0x145588 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 6));
        if (branch_taken_0x145588) {
            ctx->pc = 0x1455E0u;
            goto label_1455e0;
        }
    }
    ctx->pc = 0x145590u;
    // 0x145590: 0x86a20016  lh          $v0, 0x16($s5)
    ctx->pc = 0x145590u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x145594: 0x10510014  beq         $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x145594u;
    {
        const bool branch_taken_0x145594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x145594) {
            ctx->pc = 0x1455E8u;
            goto label_1455e8;
        }
    }
    ctx->pc = 0x14559Cu;
    // 0x14559c: 0xc051624  jal         func_145890
    ctx->pc = 0x14559Cu;
    SET_GPR_U32(ctx, 31, 0x1455A4u);
    ctx->pc = 0x1455A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14559Cu;
    // 0x1455a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145890u, 0x14559Cu, 0x1455A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1455A4u;
label_1455a4:
    // 0x1455a4: 0x86a20016  lh          $v0, 0x16($s5)
    ctx->pc = 0x1455a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x1455a8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1455a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1455ac: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1455ACu;
    {
        const bool branch_taken_0x1455ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1455ac) {
            ctx->pc = 0x14554Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14554c;
        }
    }
    ctx->pc = 0x1455B4u;
    // 0x1455b4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1455b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1455b8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1455b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1455bc: 0x8c44a8bc  lw          $a0, -0x5744($v0)
    ctx->pc = 0x1455bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x1455c0: 0x2463a8b0  addiu       $v1, $v1, -0x5750
    ctx->pc = 0x1455c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944944));
    // 0x1455c4: 0xaea30008  sw          $v1, 0x8($s5)
    ctx->pc = 0x1455c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 3));
    // 0x1455c8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1455c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1455cc: 0xaea4000c  sw          $a0, 0xC($s5)
    ctx->pc = 0x1455ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 4));
    // 0x1455d0: 0xac950008  sw          $s5, 0x8($a0)
    ctx->pc = 0x1455d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 21));
    // 0x1455d4: 0xac55a8bc  sw          $s5, -0x5744($v0)
    ctx->pc = 0x1455d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
label_1455d8:
    // 0x1455d8: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x1455D8u;
    {
        const bool branch_taken_0x1455d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1455d8) {
            ctx->pc = 0x14544Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14544c;
        }
    }
    ctx->pc = 0x1455E0u;
label_1455e0:
    // 0x1455e0: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1455E0u;
    {
        const bool branch_taken_0x1455e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1455E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1455E0u;
        // 0x1455e4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1455e0) {
            ctx->pc = 0x1455D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1455d8;
        }
    }
    ctx->pc = 0x1455E8u;
label_1455e8:
    // 0x1455e8: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1455e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1455ec: 0x10a6ff97  beq         $a1, $a2, . + 4 + (-0x69 << 2)
    ctx->pc = 0x1455ECu;
    {
        const bool branch_taken_0x1455ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1455ec) {
            ctx->pc = 0x14544Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14544c;
        }
    }
    ctx->pc = 0x1455F4u;
    // 0x1455f4: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x1455f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1455f8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1455f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1455fc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1455fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x145600: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x145600u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x145604: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x145604u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x145608: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x145608u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x14560c: 0xaea3000c  sw          $v1, 0xC($s5)
    ctx->pc = 0x14560cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 3));
    // 0x145610: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x145610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x145614: 0xac750008  sw          $s5, 0x8($v1)
    ctx->pc = 0x145614u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 21));
    // 0x145618: 0xaea60008  sw          $a2, 0x8($s5)
    ctx->pc = 0x145618u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 6));
    // 0x14561c: 0xac55a8bc  sw          $s5, -0x5744($v0)
    ctx->pc = 0x14561cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
    // 0x145620: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x145620u;
    {
        const bool branch_taken_0x145620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145620) {
            ctx->pc = 0x1455D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1455d8;
        }
    }
    ctx->pc = 0x145628u;
label_145628:
    // 0x145628: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x145628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14562c: 0x3c026402  lui         $v0, 0x6402
    ctx->pc = 0x14562cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25602 << 16));
    // 0x145630: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x145630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x145634: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x145634u;
    {
        const bool branch_taken_0x145634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145634u;
        // 0x145638: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145634) {
            ctx->pc = 0x1457C8u;
            goto label_1457c8;
        }
    }
    ctx->pc = 0x14563Cu;
label_14563c:
    // 0x14563c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x14563cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145640: 0x86a30014  lh          $v1, 0x14($s5)
    ctx->pc = 0x145640u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x145644: 0x2c2a021  addu        $s4, $s6, $v0
    ctx->pc = 0x145644u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x145648: 0x8ed30020  lw          $s3, 0x20($s6)
    ctx->pc = 0x145648u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x14564c: 0x96c2002e  lhu         $v0, 0x2E($s6)
    ctx->pc = 0x14564cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 46)));
    // 0x145650: 0x96d20028  lhu         $s2, 0x28($s6)
    ctx->pc = 0x145650u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x145654: 0x96d1002a  lhu         $s1, 0x2A($s6)
    ctx->pc = 0x145654u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 42)));
    // 0x145658: 0x92d0002c  lbu         $s0, 0x2C($s6)
    ctx->pc = 0x145658u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x14565c: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x14565cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x145660: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x145660u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x145664: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x145664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x145668: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x145668u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x14566c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14566Cu;
    {
        const bool branch_taken_0x14566c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x145670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14566Cu;
        // 0x145670: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14566c) {
            ctx->pc = 0x145680u;
            goto label_145680;
        }
    }
    ctx->pc = 0x145674u;
    // 0x145674: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x145674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x145678: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x145678u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x14567c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x14567cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_145680:
    // 0x145680: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x145680u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x145684: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x145684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x145688: 0x92c8002d  lbu         $t0, 0x2D($s6)
    ctx->pc = 0x145688u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 45)));
    // 0x14568c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x14568cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x145690: 0x8fa900d4  lw          $t1, 0xD4($sp)
    ctx->pc = 0x145690u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x145694: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x145694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145698: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x145698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14569c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14569cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1456a0: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1456a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1456a4: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x1456a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1456a8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1456a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1456ac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1456acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1456b0: 0x822825  or          $a1, $a0, $v0
    ctx->pc = 0x1456b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1456b4: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x1456b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1456b8: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1456b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1456bc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1456bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1456c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1456c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1456c4: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1456c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1456c8: 0x8103c  dsll32      $v0, $t0, 0
    ctx->pc = 0x1456c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1456cc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1456ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1456d0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1456d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1456d4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1456d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1456d8: 0xffa200c0  sd          $v0, 0xC0($sp)
    ctx->pc = 0x1456d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 2));
    // 0x1456dc: 0xc04d0f0  jal         func_1343C0
    ctx->pc = 0x1456DCu;
    SET_GPR_U32(ctx, 31, 0x1456E4u);
    ctx->pc = 0x1456E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1456DCu;
    // 0x1456e0: 0x452825  or          $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1343C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1343C0u, 0x1456DCu, 0x1456E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1456E4u;
label_1456e4:
    // 0x1456e4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1456e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1456e8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1456e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1456ec: 0x1020ff6c  beqz        $at, . + 4 + (-0x94 << 2)
    ctx->pc = 0x1456ECu;
    {
        const bool branch_taken_0x1456ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1456F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1456ECu;
        // 0x1456f0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1456ec) {
            ctx->pc = 0x1454A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1454a0;
        }
    }
    ctx->pc = 0x1456F4u;
    // 0x1456f4: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x1456f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1456f8:
    // 0x1456f8: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x1456f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1456fc: 0x26620003  addiu       $v0, $s3, 0x3
    ctx->pc = 0x1456fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x145700: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x145700u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x145704: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145704u;
    {
        const bool branch_taken_0x145704 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x145708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145704u;
        // 0x145708: 0x29883  sra         $s3, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145704) {
            ctx->pc = 0x145714u;
            goto label_145714;
        }
    }
    ctx->pc = 0x14570Cu;
    // 0x14570c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x14570cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x145710: 0x29883  sra         $s3, $v0, 2
    ctx->pc = 0x145710u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 2));
label_145714:
    // 0x145714: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x145714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x145718: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145718u;
    {
        const bool branch_taken_0x145718 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145718u;
        // 0x14571c: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145718) {
            ctx->pc = 0x145728u;
            goto label_145728;
        }
    }
    ctx->pc = 0x145720u;
    // 0x145720: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x145720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x145724: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x145724u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_145728:
    // 0x145728: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x145728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14572c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14572Cu;
    {
        const bool branch_taken_0x14572c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x145730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14572Cu;
        // 0x145730: 0x29043  sra         $s2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14572c) {
            ctx->pc = 0x14573Cu;
            goto label_14573c;
        }
    }
    ctx->pc = 0x145734u;
    // 0x145734: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x145734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x145738: 0x29043  sra         $s2, $v0, 1
    ctx->pc = 0x145738u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
label_14573c:
    // 0x14573c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x14573cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x145740: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145740u;
    {
        const bool branch_taken_0x145740 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x145744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145740u;
        // 0x145744: 0x28843  sra         $s1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145740) {
            ctx->pc = 0x145750u;
            goto label_145750;
        }
    }
    ctx->pc = 0x145748u;
    // 0x145748: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x145748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14574c: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x14574cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_145750:
    // 0x145750: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x145750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x145754: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x145754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x145758: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x145758u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14575c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x14575cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x145760: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x145760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x145764: 0x97ca0030  lhu         $t2, 0x30($fp)
    ctx->pc = 0x145764u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x145768: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x145768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x14576c: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x14576cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x145770: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x145770u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x145774: 0x8fa900d4  lw          $t1, 0xD4($sp)
    ctx->pc = 0x145774u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x145778: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x145778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14577c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x14577cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145780: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x145780u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x145784: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x145784u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145788: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x145788u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14578c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x14578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x145790: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x145790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x145794: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x145794u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x145798: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x145798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14579c: 0x451825  or          $v1, $v0, $a1
    ctx->pc = 0x14579cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1457a0: 0xdfa200c0  ld          $v0, 0xC0($sp)
    ctx->pc = 0x1457a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1457a4: 0xc04d0f0  jal         func_1343C0
    ctx->pc = 0x1457A4u;
    SET_GPR_U32(ctx, 31, 0x1457ACu);
    ctx->pc = 0x1457A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1457A4u;
    // 0x1457a8: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1343C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1343C0u, 0x1457A4u, 0x1457ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1457ACu;
label_1457ac:
    // 0x1457ac: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1457acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1457b0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1457b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1457b4: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x1457b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1457b8: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1457B8u;
    {
        const bool branch_taken_0x1457b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1457BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1457B8u;
        // 0x1457bc: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1457b8) {
            ctx->pc = 0x1456F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1456f8;
        }
    }
    ctx->pc = 0x1457C0u;
    // 0x1457c0: 0x1000ff38  b           . + 4 + (-0xC8 << 2)
    ctx->pc = 0x1457C0u;
    {
        const bool branch_taken_0x1457c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1457C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1457C0u;
        // 0x1457c4: 0x92c80018  lbu         $t0, 0x18($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1457c0) {
            ctx->pc = 0x1454A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1454a4;
        }
    }
    ctx->pc = 0x1457C8u;
label_1457c8:
    // 0x1457c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1457c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1457cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1457ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1457d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1457d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1457d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1457d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1457d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1457d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1457dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1457dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1457e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1457e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1457e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1457e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1457e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1457e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1457ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1457ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1457f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1457F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1457F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1457F0u;
        // 0x1457f4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1457F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1457F8u;
    // 0x1457f8: 0x0  nop
    ctx->pc = 0x1457f8u;
    // NOP
    // 0x1457fc: 0x0  nop
    ctx->pc = 0x1457fcu;
    // NOP
    ctx->pc = 0x145800u;
}

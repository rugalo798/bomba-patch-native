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

// Function: sub_00268FA0
// Address: 0x268fa0 - 0x269610
void sub_00268FA0_0x268fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268FA0_0x268fa0");
#endif

    switch (ctx->pc) {
        case 0x269114u: goto label_269114;
        case 0x269120u: goto label_269120;
        case 0x269150u: goto label_269150;
        case 0x2691b4u: goto label_2691b4;
        case 0x2691fcu: goto label_2691fc;
        case 0x269230u: goto label_269230;
        case 0x269238u: goto label_269238;
        case 0x269258u: goto label_269258;
        case 0x269260u: goto label_269260;
        case 0x269268u: goto label_269268;
        case 0x26929cu: goto label_26929c;
        case 0x2692a4u: goto label_2692a4;
        case 0x269358u: goto label_269358;
        case 0x269360u: goto label_269360;
        case 0x269370u: goto label_269370;
        case 0x269390u: goto label_269390;
        case 0x269398u: goto label_269398;
        case 0x2693a8u: goto label_2693a8;
        case 0x2693c4u: goto label_2693c4;
        case 0x2693ccu: goto label_2693cc;
        case 0x2693dcu: goto label_2693dc;
        case 0x2693fcu: goto label_2693fc;
        case 0x269404u: goto label_269404;
        case 0x269414u: goto label_269414;
        case 0x269434u: goto label_269434;
        case 0x26943cu: goto label_26943c;
        case 0x26944cu: goto label_26944c;
        case 0x26946cu: goto label_26946c;
        case 0x269474u: goto label_269474;
        case 0x269484u: goto label_269484;
        case 0x2694a4u: goto label_2694a4;
        case 0x2694acu: goto label_2694ac;
        case 0x2694bcu: goto label_2694bc;
        case 0x269550u: goto label_269550;
        case 0x269560u: goto label_269560;
        case 0x269568u: goto label_269568;
        case 0x2695c4u: goto label_2695c4;
        case 0x2695ccu: goto label_2695cc;
        default: break;
    }

    ctx->pc = 0x268fa0u;

label_268fa0:
    // 0x268fa0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x268fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x268fa4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x268fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x268fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x268fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x268fac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x268facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x268fb0: 0x906321b8  lbu         $v1, 0x21B8($v1)
    ctx->pc = 0x268fb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721B8u));
    // 0x268fb4: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x268FB4u;
    {
        const bool branch_taken_0x268fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x268fb4) {
            ctx->pc = 0x269014u;
            goto label_269014;
        }
    }
    ctx->pc = 0x268FBCu;
    // 0x268fbc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x268fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x268fc0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x268fc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268fc4: 0x906321b9  lbu         $v1, 0x21B9($v1)
    ctx->pc = 0x268fc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721B9u));
    // 0x268fc8: 0x14650012  bne         $v1, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x268FC8u;
    {
        const bool branch_taken_0x268fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x268fc8) {
            ctx->pc = 0x269014u;
            goto label_269014;
        }
    }
    ctx->pc = 0x268FD0u;
    // 0x268fd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x268fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x268fd4: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x268fd4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x268fd8: 0x906321ba  lbu         $v1, 0x21BA($v1)
    ctx->pc = 0x268fd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721BAu));
    // 0x268fdc: 0x1466000d  bne         $v1, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x268FDCu;
    {
        const bool branch_taken_0x268fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x268fdc) {
            ctx->pc = 0x269014u;
            goto label_269014;
        }
    }
    ctx->pc = 0x268FE4u;
    // 0x268fe4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x268fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x268fe8: 0x90870011  lbu         $a3, 0x11($a0)
    ctx->pc = 0x268fe8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x268fec: 0x906321bb  lbu         $v1, 0x21BB($v1)
    ctx->pc = 0x268fecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721BBu));
    // 0x268ff0: 0x14670008  bne         $v1, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x268FF0u;
    {
        const bool branch_taken_0x268ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x268ff0) {
            ctx->pc = 0x269014u;
            goto label_269014;
        }
    }
    ctx->pc = 0x268FF8u;
    // 0x268ff8: 0x90850016  lbu         $a1, 0x16($a0)
    ctx->pc = 0x268ff8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x268ffc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x268ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269000: 0x10a30004  beq         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x269000u;
    {
        const bool branch_taken_0x269000 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x269000) {
            ctx->pc = 0x269014u;
            goto label_269014;
        }
    }
    ctx->pc = 0x269008u;
    // 0x269008: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x269008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x26900c: 0x14a3001b  bne         $a1, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x26900Cu;
    {
        const bool branch_taken_0x26900c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x26900c) {
            ctx->pc = 0x26907Cu;
            goto label_26907c;
        }
    }
    ctx->pc = 0x269014u;
label_269014:
    // 0x269014: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269018: 0x906321c8  lbu         $v1, 0x21C8($v1)
    ctx->pc = 0x269018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721C8u));
    // 0x26901c: 0x1060008e  beqz        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x26901Cu;
    {
        const bool branch_taken_0x26901c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26901c) {
            ctx->pc = 0x269258u;
            goto label_269258;
        }
    }
    ctx->pc = 0x269024u;
    // 0x269024: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269028: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x269028u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26902c: 0x906321c9  lbu         $v1, 0x21C9($v1)
    ctx->pc = 0x26902cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721C9u));
    // 0x269030: 0x14650089  bne         $v1, $a1, . + 4 + (0x89 << 2)
    ctx->pc = 0x269030u;
    {
        const bool branch_taken_0x269030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x269030) {
            ctx->pc = 0x269258u;
            goto label_269258;
        }
    }
    ctx->pc = 0x269038u;
    // 0x269038: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x269038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26903c: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x26903cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x269040: 0x906321ca  lbu         $v1, 0x21CA($v1)
    ctx->pc = 0x269040u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721CAu));
    // 0x269044: 0x14660084  bne         $v1, $a2, . + 4 + (0x84 << 2)
    ctx->pc = 0x269044u;
    {
        const bool branch_taken_0x269044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x269044) {
            ctx->pc = 0x269258u;
            goto label_269258;
        }
    }
    ctx->pc = 0x26904Cu;
    // 0x26904c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26904cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269050: 0x90870011  lbu         $a3, 0x11($a0)
    ctx->pc = 0x269050u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x269054: 0x906321cb  lbu         $v1, 0x21CB($v1)
    ctx->pc = 0x269054u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5721CBu));
    // 0x269058: 0x1467007f  bne         $v1, $a3, . + 4 + (0x7F << 2)
    ctx->pc = 0x269058u;
    {
        const bool branch_taken_0x269058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x269058) {
            ctx->pc = 0x269258u;
            goto label_269258;
        }
    }
    ctx->pc = 0x269060u;
    // 0x269060: 0x90840016  lbu         $a0, 0x16($a0)
    ctx->pc = 0x269060u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x269064: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x269064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269068: 0x1083007b  beq         $a0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x269068u;
    {
        const bool branch_taken_0x269068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x269068) {
            ctx->pc = 0x269258u;
            goto label_269258;
        }
    }
    ctx->pc = 0x269070u;
    // 0x269070: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x269070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x269074: 0x10830078  beq         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x269074u;
    {
        const bool branch_taken_0x269074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x269074) {
            ctx->pc = 0x269258u;
            goto label_269258;
        }
    }
    ctx->pc = 0x26907Cu;
label_26907c:
    // 0x26907c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x26907cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x269080: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x269080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x269084: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x269084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x269088: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x269088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26908c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26908cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x269090: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x269090u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x269094: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x269094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x269098: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x269098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x26909c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26909cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2690a0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x2690a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x2690a4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2690a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2690a8: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x2690a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2690ac: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2690acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2690b0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x2690b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2690b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2690b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2690b8: 0x2508df90  addiu       $t0, $t0, -0x2070
    ctx->pc = 0x2690b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958992));
    // 0x2690bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2690bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2690c0: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x2690c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2690c4: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x2690c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2690c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2690c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2690cc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2690ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2690d0: 0x3c064f00  lui         $a2, 0x4F00
    ctx->pc = 0x2690d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20224 << 16));
    // 0x2690d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2690d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2690d8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2690d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2690dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2690dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2690e0: 0x248b00f0  addiu       $t3, $a0, 0xF0
    ctx->pc = 0x2690e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x2690e4: 0xa06021e0  sb          $zero, 0x21E0($v1)
    ctx->pc = 0x2690e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E0u, _value); } while (0);
    // 0x2690e8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2690e8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2690ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2690ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2690f0: 0x256a0008  addiu       $t2, $t3, 0x8
    ctx->pc = 0x2690f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x2690f4: 0xa06021c8  sb          $zero, 0x21C8($v1)
    ctx->pc = 0x2690f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721C8u, _value); } while (0);
    // 0x2690f8: 0x25690003  addiu       $t1, $t3, 0x3
    ctx->pc = 0x2690f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
    // 0x2690fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2690fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269100: 0x24a5dfe0  addiu       $a1, $a1, -0x2020
    ctx->pc = 0x269100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959072));
    // 0x269104: 0xa06021b8  sb          $zero, 0x21B8($v1)
    ctx->pc = 0x269104u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721B8u, _value); } while (0);
    // 0x269108: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x269108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26910c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26910cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x269110: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x269110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_269114:
    // 0x269114: 0xc0c02d  daddu       $t8, $a2, $zero
    ctx->pc = 0x269114u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269118: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x269118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26911c: 0xe0c82d  daddu       $t9, $a3, $zero
    ctx->pc = 0x26911cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_269120:
    // 0x269120: 0x86300000  lh          $s0, 0x0($s1)
    ctx->pc = 0x269120u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269124: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x269124u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x269128: 0x862c0002  lh          $t4, 0x2($s1)
    ctx->pc = 0x269128u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x26912c: 0xa7300000  sh          $s0, 0x0($t9)
    ctx->pc = 0x26912cu;
    WRITE16(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x269130: 0xa72c0002  sh          $t4, 0x2($t9)
    ctx->pc = 0x269130u;
    WRITE16(ADD32(GPR_U32(ctx, 25), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x269134: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x269134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x269138: 0x1f00fff9  bgtz        $t8, . + 4 + (-0x7 << 2)
    ctx->pc = 0x269138u;
    {
        const bool branch_taken_0x269138 = (GPR_S64(ctx, 24) > 0);
        ctx->pc = 0x26913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269138u;
        // 0x26913c: 0x27390004  addiu       $t9, $t9, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269138) {
            ctx->pc = 0x269120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269120;
        }
    }
    ctx->pc = 0x269140u;
    // 0x269140: 0x60c02d  daddu       $t8, $v1, $zero
    ctx->pc = 0x269140u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269144: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x269144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269148: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x269148u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26914c: 0x0  nop
    ctx->pc = 0x26914cu;
    // NOP
label_269150:
    // 0x269150: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x269150u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269154: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x269154u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x269158: 0xaf2c0000  sw          $t4, 0x0($t9)
    ctx->pc = 0x269158u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 12));
    // 0x26915c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x26915cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x269160: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x269160u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x269164: 0x1f00fffa  bgtz        $t8, . + 4 + (-0x6 << 2)
    ctx->pc = 0x269164u;
    {
        const bool branch_taken_0x269164 = (GPR_S64(ctx, 24) > 0);
        if (branch_taken_0x269164) {
            ctx->pc = 0x269150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269150;
        }
    }
    ctx->pc = 0x26916Cu;
    // 0x26916c: 0x91780002  lbu         $t8, 0x2($t3)
    ctx->pc = 0x26916cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x269170: 0x916c0003  lbu         $t4, 0x3($t3)
    ctx->pc = 0x269170u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x269174: 0x30c6023  subu        $t4, $t8, $t4
    ctx->pc = 0x269174u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 12)));
    // 0x269178: 0x5820001  bltzl       $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x269178u;
    {
        const bool branch_taken_0x269178 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x269178) {
            ctx->pc = 0x26917Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269178u;
            // 0x26917c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269180u;
            goto label_269180;
        }
    }
    ctx->pc = 0x269180u;
label_269180:
    // 0x269180: 0x91790001  lbu         $t9, 0x1($t3)
    ctx->pc = 0x269180u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x269184: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x269184u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x269188: 0x19c040  sll         $t8, $t9, 1
    ctx->pc = 0x269188u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 25), 1));
    // 0x26918c: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x26918cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x269190: 0x18c080  sll         $t8, $t8, 2
    ctx->pc = 0x269190u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x269194: 0x31dc021  addu        $t8, $t8, $sp
    ctx->pc = 0x269194u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 29)));
    // 0x269198: 0x1986021  addu        $t4, $t4, $t8
    ctx->pc = 0x269198u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 24)));
    // 0x26919c: 0x958c00a0  lhu         $t4, 0xA0($t4)
    ctx->pc = 0x26919cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 160)));
    // 0x2691a0: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2691A0u;
    {
        const bool branch_taken_0x2691a0 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x2691a0) {
            ctx->pc = 0x2691A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2691A0u;
            // 0x2691a4: 0xcc042  srl         $t8, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 24, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2691B4u;
            goto label_2691b4;
        }
    }
    ctx->pc = 0x2691A8u;
    // 0x2691a8: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x2691a8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2691ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2691ACu;
    {
        const bool branch_taken_0x2691ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2691B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2691ACu;
        // 0x2691b0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2691ac) {
            ctx->pc = 0x2691CCu;
            goto label_2691cc;
        }
    }
    ctx->pc = 0x2691B4u;
label_2691b4:
    // 0x2691b4: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x2691b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x2691b8: 0x30cc025  or          $t8, $t8, $t4
    ctx->pc = 0x2691b8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 12));
    // 0x2691bc: 0x44980000  mtc1        $t8, $f0
    ctx->pc = 0x2691bcu;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2691c0: 0x0  nop
    ctx->pc = 0x2691c0u;
    // NOP
    // 0x2691c4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2691c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2691c8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2691c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2691cc:
    // 0x2691cc: 0x916c0000  lbu         $t4, 0x0($t3)
    ctx->pc = 0x2691ccu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2691d0: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x2691d0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x2691d4: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x2691d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x2691d8: 0xc5800020  lwc1        $f0, 0x20($t4)
    ctx->pc = 0x2691d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2691dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2691dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2691e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2691e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2691e4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2691E4u;
    {
        const bool branch_taken_0x2691e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2691e4) {
            ctx->pc = 0x2691E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2691E4u;
            // 0x2691e8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2691FCu;
            goto label_2691fc;
        }
    }
    ctx->pc = 0x2691ECu;
    // 0x2691ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2691ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2691f0: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x2691f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x2691f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2691F4u;
    {
        const bool branch_taken_0x2691f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2691F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2691F4u;
        // 0x2691f8: 0x318cffff  andi        $t4, $t4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2691f4) {
            ctx->pc = 0x269210u;
            goto label_269210;
        }
    }
    ctx->pc = 0x2691FCu;
label_2691fc:
    // 0x2691fc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2691fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x269200: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x269200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x269204: 0x0  nop
    ctx->pc = 0x269204u;
    // NOP
    // 0x269208: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x269208u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x26920c: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x26920cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
label_269210:
    // 0x269210: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x269210u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x269214: 0x19800012  blez        $t4, . + 4 + (0x12 << 2)
    ctx->pc = 0x269214u;
    {
        const bool branch_taken_0x269214 = (GPR_S64(ctx, 12) <= 0);
        if (branch_taken_0x269214) {
            ctx->pc = 0x269260u;
            goto label_269260;
        }
    }
    ctx->pc = 0x26921Cu;
    // 0x26921c: 0x29810015  slti        $at, $t4, 0x15
    ctx->pc = 0x26921cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x269220: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x269220u;
    {
        const bool branch_taken_0x269220 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x269220) {
            ctx->pc = 0x269230u;
            goto label_269230;
        }
    }
    ctx->pc = 0x269228u;
    // 0x269228: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269228u;
    {
        const bool branch_taken_0x269228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269228u;
        // 0x26922c: 0x1c0802d  daddu       $s0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269228) {
            ctx->pc = 0x269238u;
            goto label_269238;
        }
    }
    ctx->pc = 0x269230u;
label_269230:
    // 0x269230: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x269230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269234: 0x0  nop
    ctx->pc = 0x269234u;
    // NOP
label_269238:
    // 0x269238: 0x914c0003  lbu         $t4, 0x3($t2)
    ctx->pc = 0x269238u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x26923c: 0x190082a  slt         $at, $t4, $s0
    ctx->pc = 0x26923cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x269240: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x269240u;
    {
        const bool branch_taken_0x269240 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x269240) {
            ctx->pc = 0x269258u;
            goto label_269258;
        }
    }
    ctx->pc = 0x269248u;
    // 0x269248: 0x916c0003  lbu         $t4, 0x3($t3)
    ctx->pc = 0x269248u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x26924c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x26924cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x269250: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x269250u;
    {
        const bool branch_taken_0x269250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269250u;
        // 0x269254: 0xa12c0000  sb          $t4, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269250) {
            ctx->pc = 0x269114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269114;
        }
    }
    ctx->pc = 0x269258u;
label_269258:
    // 0x269258: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269258u;
    {
        const bool branch_taken_0x269258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269258) {
            ctx->pc = 0x269268u;
            goto label_269268;
        }
    }
    ctx->pc = 0x269260u;
label_269260:
    // 0x269260: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x269260u;
    {
        const bool branch_taken_0x269260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269260u;
        // 0x269264: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269260) {
            ctx->pc = 0x269238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269238;
        }
    }
    ctx->pc = 0x269268u;
label_269268:
    // 0x269268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26926c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26926cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269270: 0x3e00008  jr          $ra
    ctx->pc = 0x269270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269270u;
        // 0x269274: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269278u;
    // 0x269278: 0x0  nop
    ctx->pc = 0x269278u;
    // NOP
    // 0x26927c: 0x0  nop
    ctx->pc = 0x26927cu;
    // NOP
    // 0x269280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x269284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x269284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x269288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26928c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x269290: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x269290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269294: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x269294u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x269298: 0x2610e1f0  addiu       $s0, $s0, -0x1E10
    ctx->pc = 0x269298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959600));
label_26929c:
    // 0x26929c: 0xc09a3e8  jal         func_268FA0
    ctx->pc = 0x26929Cu;
    SET_GPR_U32(ctx, 31, 0x2692A4u);
    ctx->pc = 0x2692A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26929Cu;
    // 0x2692a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268FA0u;
    goto label_268fa0;
    ctx->pc = 0x2692A4u;
label_2692a4:
    // 0x2692a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2692a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2692a8: 0x26100240  addiu       $s0, $s0, 0x240
    ctx->pc = 0x2692a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    // 0x2692ac: 0x2a230016  slti        $v1, $s1, 0x16
    ctx->pc = 0x2692acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2692b0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2692B0u;
    {
        const bool branch_taken_0x2692b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2692b0) {
            ctx->pc = 0x26929Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26929c;
        }
    }
    ctx->pc = 0x2692B8u;
    // 0x2692b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2692b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2692bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2692bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2692c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2692c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2692c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2692C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2692C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2692C4u;
        // 0x2692c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2692C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2692CCu;
    // 0x2692cc: 0x0  nop
    ctx->pc = 0x2692ccu;
    // NOP
    // 0x2692d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2692d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2692d4: 0x2402012a  addiu       $v0, $zero, 0x12A
    ctx->pc = 0x2692d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 298));
    // 0x2692d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2692d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2692dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2692dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2692e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2692e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2692e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2692e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2692e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2692ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2692ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2692f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2692f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2692f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692f8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x2692f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2692fc: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x2692fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x269300: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x269300u;
    {
        const bool branch_taken_0x269300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x269304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269300u;
        // 0x269304: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269300) {
            ctx->pc = 0x2694A4u;
            goto label_2694a4;
        }
    }
    ctx->pc = 0x269308u;
    // 0x269308: 0x2402016d  addiu       $v0, $zero, 0x16D
    ctx->pc = 0x269308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
    // 0x26930c: 0x50620057  beql        $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x26930Cu;
    {
        const bool branch_taken_0x26930c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26930c) {
            ctx->pc = 0x269310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26930Cu;
            // 0x269310: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26946Cu;
            goto label_26946c;
        }
    }
    ctx->pc = 0x269314u;
    // 0x269314: 0x24020254  addiu       $v0, $zero, 0x254
    ctx->pc = 0x269314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 596));
    // 0x269318: 0x50620046  beql        $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x269318u;
    {
        const bool branch_taken_0x269318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x269318) {
            ctx->pc = 0x26931Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269318u;
            // 0x26931c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269434u;
            goto label_269434;
        }
    }
    ctx->pc = 0x269320u;
    // 0x269320: 0x24020253  addiu       $v0, $zero, 0x253
    ctx->pc = 0x269320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
    // 0x269324: 0x50620035  beql        $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x269324u;
    {
        const bool branch_taken_0x269324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x269324) {
            ctx->pc = 0x269328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269324u;
            // 0x269328: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2693FCu;
            goto label_2693fc;
        }
    }
    ctx->pc = 0x26932Cu;
    // 0x26932c: 0x24020184  addiu       $v0, $zero, 0x184
    ctx->pc = 0x26932cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 388));
    // 0x269330: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x269330u;
    {
        const bool branch_taken_0x269330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x269330) {
            ctx->pc = 0x269334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269330u;
            // 0x269334: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2693C4u;
            goto label_2693c4;
        }
    }
    ctx->pc = 0x269338u;
    // 0x269338: 0x24020385  addiu       $v0, $zero, 0x385
    ctx->pc = 0x269338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 901));
    // 0x26933c: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x26933Cu;
    {
        const bool branch_taken_0x26933c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26933c) {
            ctx->pc = 0x269340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26933Cu;
            // 0x269340: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269390u;
            goto label_269390;
        }
    }
    ctx->pc = 0x269344u;
    // 0x269344: 0x2402029e  addiu       $v0, $zero, 0x29E
    ctx->pc = 0x269344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 670));
    // 0x269348: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x269348u;
    {
        const bool branch_taken_0x269348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x269348) {
            ctx->pc = 0x26934Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269348u;
            // 0x26934c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269358u;
            goto label_269358;
        }
    }
    ctx->pc = 0x269350u;
    // 0x269350: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x269350u;
    {
        const bool branch_taken_0x269350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269350) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269358u;
label_269358:
    // 0x269358: 0xc07feb0  jal         func_1FFAC0
    ctx->pc = 0x269358u;
    SET_GPR_U32(ctx, 31, 0x269360u);
    ctx->pc = 0x1FFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFAC0u, 0x269358u, 0x269360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269360u;
label_269360:
    // 0x269360: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x269360u;
    {
        const bool branch_taken_0x269360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x269360) {
            ctx->pc = 0x269364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269360u;
            // 0x269364: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269370u;
            goto label_269370;
        }
    }
    ctx->pc = 0x269368u;
    // 0x269368: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x269368u;
    {
        const bool branch_taken_0x269368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269368u;
        // 0x26936c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269368) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269370u;
label_269370:
    // 0x269370: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x269370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x269374: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269378: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x269378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26937c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26937cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269380: 0x45000055  bc1f        . + 4 + (0x55 << 2)
    ctx->pc = 0x269380u;
    {
        const bool branch_taken_0x269380 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x269380) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269388u;
    // 0x269388: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x269388u;
    {
        const bool branch_taken_0x269388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269388u;
        // 0x26938c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269388) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269390u;
label_269390:
    // 0x269390: 0xc07feb0  jal         func_1FFAC0
    ctx->pc = 0x269390u;
    SET_GPR_U32(ctx, 31, 0x269398u);
    ctx->pc = 0x1FFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFAC0u, 0x269390u, 0x269398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269398u;
label_269398:
    // 0x269398: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x269398u;
    {
        const bool branch_taken_0x269398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x269398) {
            ctx->pc = 0x26939Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269398u;
            // 0x26939c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2693A8u;
            goto label_2693a8;
        }
    }
    ctx->pc = 0x2693A0u;
    // 0x2693a0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2693A0u;
    {
        const bool branch_taken_0x2693a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2693A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693A0u;
        // 0x2693a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2693a0) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2693A8u;
label_2693a8:
    // 0x2693a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2693a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2693ac: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x2693acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2693b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2693b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2693b4: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x2693B4u;
    {
        const bool branch_taken_0x2693b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2693b4) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2693BCu;
    // 0x2693bc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2693BCu;
    {
        const bool branch_taken_0x2693bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2693C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693BCu;
        // 0x2693c0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2693bc) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2693C4u;
label_2693c4:
    // 0x2693c4: 0xc07feb0  jal         func_1FFAC0
    ctx->pc = 0x2693C4u;
    SET_GPR_U32(ctx, 31, 0x2693CCu);
    ctx->pc = 0x1FFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFAC0u, 0x2693C4u, 0x2693CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2693CCu;
label_2693cc:
    // 0x2693cc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2693CCu;
    {
        const bool branch_taken_0x2693cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2693cc) {
            ctx->pc = 0x2693D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2693CCu;
            // 0x2693d0: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2693DCu;
            goto label_2693dc;
        }
    }
    ctx->pc = 0x2693D4u;
    // 0x2693d4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2693D4u;
    {
        const bool branch_taken_0x2693d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2693D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693D4u;
        // 0x2693d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2693d4) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2693DCu;
label_2693dc:
    // 0x2693dc: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x2693dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x2693e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2693e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2693e4: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x2693e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2693e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2693e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2693ec: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x2693ECu;
    {
        const bool branch_taken_0x2693ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2693ec) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2693F4u;
    // 0x2693f4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2693F4u;
    {
        const bool branch_taken_0x2693f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2693F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693F4u;
        // 0x2693f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2693f4) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2693FCu;
label_2693fc:
    // 0x2693fc: 0xc07feb0  jal         func_1FFAC0
    ctx->pc = 0x2693FCu;
    SET_GPR_U32(ctx, 31, 0x269404u);
    ctx->pc = 0x1FFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFAC0u, 0x2693FCu, 0x269404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269404u;
label_269404:
    // 0x269404: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x269404u;
    {
        const bool branch_taken_0x269404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x269404) {
            ctx->pc = 0x269408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269404u;
            // 0x269408: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269414u;
            goto label_269414;
        }
    }
    ctx->pc = 0x26940Cu;
    // 0x26940c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x26940Cu;
    {
        const bool branch_taken_0x26940c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26940Cu;
        // 0x269410: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26940c) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269414u;
label_269414:
    // 0x269414: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x269414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x269418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26941c: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x26941cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269420: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269424: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x269424u;
    {
        const bool branch_taken_0x269424 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x269424) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x26942Cu;
    // 0x26942c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x26942Cu;
    {
        const bool branch_taken_0x26942c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26942Cu;
        // 0x269430: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26942c) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269434u;
label_269434:
    // 0x269434: 0xc07feb0  jal         func_1FFAC0
    ctx->pc = 0x269434u;
    SET_GPR_U32(ctx, 31, 0x26943Cu);
    ctx->pc = 0x1FFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFAC0u, 0x269434u, 0x26943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26943Cu;
label_26943c:
    // 0x26943c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x26943Cu;
    {
        const bool branch_taken_0x26943c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26943c) {
            ctx->pc = 0x269440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26943Cu;
            // 0x269440: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26944Cu;
            goto label_26944c;
        }
    }
    ctx->pc = 0x269444u;
    // 0x269444: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x269444u;
    {
        const bool branch_taken_0x269444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269444u;
        // 0x269448: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269444) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x26944Cu;
label_26944c:
    // 0x26944c: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x26944cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x269450: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269454: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x269454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269458: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269458u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26945c: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x26945Cu;
    {
        const bool branch_taken_0x26945c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26945c) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269464u;
    // 0x269464: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x269464u;
    {
        const bool branch_taken_0x269464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269464u;
        // 0x269468: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269464) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x26946Cu;
label_26946c:
    // 0x26946c: 0xc07feb0  jal         func_1FFAC0
    ctx->pc = 0x26946Cu;
    SET_GPR_U32(ctx, 31, 0x269474u);
    ctx->pc = 0x1FFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFAC0u, 0x26946Cu, 0x269474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269474u;
label_269474:
    // 0x269474: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x269474u;
    {
        const bool branch_taken_0x269474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x269474) {
            ctx->pc = 0x269478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269474u;
            // 0x269478: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269484u;
            goto label_269484;
        }
    }
    ctx->pc = 0x26947Cu;
    // 0x26947c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x26947Cu;
    {
        const bool branch_taken_0x26947c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26947Cu;
        // 0x269480: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26947c) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x269484u;
label_269484:
    // 0x269484: 0x3c024260  lui         $v0, 0x4260
    ctx->pc = 0x269484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16992 << 16));
    // 0x269488: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26948c: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x26948cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x269490: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269494: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x269494u;
    {
        const bool branch_taken_0x269494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x269494) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x26949Cu;
    // 0x26949c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26949Cu;
    {
        const bool branch_taken_0x26949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26949Cu;
        // 0x2694a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26949c) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2694A4u;
label_2694a4:
    // 0x2694a4: 0xc07feb0  jal         func_1FFAC0
    ctx->pc = 0x2694A4u;
    SET_GPR_U32(ctx, 31, 0x2694ACu);
    ctx->pc = 0x2694A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694A4u;
    // 0x2694a8: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFAC0u, 0x2694A4u, 0x2694ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694ACu;
label_2694ac:
    // 0x2694ac: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2694ACu;
    {
        const bool branch_taken_0x2694ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2694ac) {
            ctx->pc = 0x2694B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2694ACu;
            // 0x2694b0: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2694BCu;
            goto label_2694bc;
        }
    }
    ctx->pc = 0x2694B4u;
    // 0x2694b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2694B4u;
    {
        const bool branch_taken_0x2694b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694B4u;
        // 0x2694b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694b4) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2694BCu;
label_2694bc:
    // 0x2694bc: 0x3c024278  lui         $v0, 0x4278
    ctx->pc = 0x2694bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17016 << 16));
    // 0x2694c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2694c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2694c4: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x2694c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2694c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2694c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2694cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2694CCu;
    {
        const bool branch_taken_0x2694cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2694cc) {
            ctx->pc = 0x2694D8u;
            goto label_2694d8;
        }
    }
    ctx->pc = 0x2694D4u;
    // 0x2694d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2694d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2694d8:
    // 0x2694d8: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2694D8u;
    {
        const bool branch_taken_0x2694d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2694d8) {
            ctx->pc = 0x269568u;
            goto label_269568;
        }
    }
    ctx->pc = 0x2694E0u;
    // 0x2694e0: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2694E0u;
    {
        const bool branch_taken_0x2694e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2694e0) {
            ctx->pc = 0x269560u;
            goto label_269560;
        }
    }
    ctx->pc = 0x2694E8u;
    // 0x2694e8: 0x92620016  lbu         $v0, 0x16($s3)
    ctx->pc = 0x2694e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x2694ec: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x2694ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2694f0: 0x1044001b  beq         $v0, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2694F0u;
    {
        const bool branch_taken_0x2694f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2694f0) {
            ctx->pc = 0x269560u;
            goto label_269560;
        }
    }
    ctx->pc = 0x2694F8u;
    // 0x2694f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2694f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2694fc: 0x904221b8  lbu         $v0, 0x21B8($v0)
    ctx->pc = 0x2694fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721B8u));
    // 0x269500: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x269500u;
    {
        const bool branch_taken_0x269500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269500u;
        // 0x269504: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269500) {
            ctx->pc = 0x269550u;
            goto label_269550;
        }
    }
    ctx->pc = 0x269508u;
    // 0x269508: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26950c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x26950cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x269510: 0x904221b9  lbu         $v0, 0x21B9($v0)
    ctx->pc = 0x269510u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721B9u));
    // 0x269514: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x269514u;
    {
        const bool branch_taken_0x269514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x269514) {
            ctx->pc = 0x269550u;
            goto label_269550;
        }
    }
    ctx->pc = 0x26951Cu;
    // 0x26951c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26951cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269520: 0x92630012  lbu         $v1, 0x12($s3)
    ctx->pc = 0x269520u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x269524: 0x904221ba  lbu         $v0, 0x21BA($v0)
    ctx->pc = 0x269524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721BAu));
    // 0x269528: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x269528u;
    {
        const bool branch_taken_0x269528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x269528) {
            ctx->pc = 0x269550u;
            goto label_269550;
        }
    }
    ctx->pc = 0x269530u;
    // 0x269530: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269534: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x269534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x269538: 0x904221bb  lbu         $v0, 0x21BB($v0)
    ctx->pc = 0x269538u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721BBu));
    // 0x26953c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26953Cu;
    {
        const bool branch_taken_0x26953c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x26953c) {
            ctx->pc = 0x269550u;
            goto label_269550;
        }
    }
    ctx->pc = 0x269544u;
    // 0x269544: 0xa2640016  sb          $a0, 0x16($s3)
    ctx->pc = 0x269544u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 4));
    // 0x269548: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x269548u;
    {
        const bool branch_taken_0x269548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269548u;
        // 0x26954c: 0xa6600018  sh          $zero, 0x18($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269548) {
            ctx->pc = 0x269568u;
            goto label_269568;
        }
    }
    ctx->pc = 0x269550u;
label_269550:
    // 0x269550: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x269550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x269554: 0xa2620016  sb          $v0, 0x16($s3)
    ctx->pc = 0x269554u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x269558: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269558u;
    {
        const bool branch_taken_0x269558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269558u;
        // 0x26955c: 0xa6600018  sh          $zero, 0x18($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269558) {
            ctx->pc = 0x269568u;
            goto label_269568;
        }
    }
    ctx->pc = 0x269560u;
label_269560:
    // 0x269560: 0xc09a3e8  jal         func_268FA0
    ctx->pc = 0x269560u;
    SET_GPR_U32(ctx, 31, 0x269568u);
    ctx->pc = 0x269564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269560u;
    // 0x269564: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268FA0u;
    goto label_268fa0;
    ctx->pc = 0x269568u;
label_269568:
    // 0x269568: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x269568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26956c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26956cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269570: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x269570u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269574: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x269574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26957c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26957cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269580: 0x3e00008  jr          $ra
    ctx->pc = 0x269580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269580u;
        // 0x269584: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269588u;
    // 0x269588: 0x0  nop
    ctx->pc = 0x269588u;
    // NOP
    // 0x26958c: 0x0  nop
    ctx->pc = 0x26958cu;
    // NOP
    // 0x269590: 0x82edae0  j           func_BB6B80
    ctx->pc = 0x269590u;
    ctx->pc = 0xBB6B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6B80u, 0x269590u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x269598u;
    // 0x269598: 0x0  nop
    ctx->pc = 0x269598u;
    // NOP
    // 0x26959c: 0x0  nop
    ctx->pc = 0x26959cu;
    // NOP
    // 0x2695a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2695a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2695a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2695a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2695a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2695a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2695ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2695acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2695b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2695b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2695b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2695b8: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2695b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2695bc: 0x2631e1f0  addiu       $s1, $s1, -0x1E10
    ctx->pc = 0x2695bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959600));
    // 0x2695c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2695c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2695c4:
    // 0x2695c4: 0xc2edae0  jal         func_BB6B80
    ctx->pc = 0x2695C4u;
    SET_GPR_U32(ctx, 31, 0x2695CCu);
    ctx->pc = 0x2695C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695C4u;
    // 0x2695c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBB6B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6B80u, 0x2695C4u, 0x2695CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2695CCu;
label_2695cc:
    // 0x2695cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2695CCu;
    {
        const bool branch_taken_0x2695cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2695cc) {
            ctx->pc = 0x2695E0u;
            goto label_2695e0;
        }
    }
    ctx->pc = 0x2695D4u;
    // 0x2695d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2695d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2695d8: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x2695d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x2695dc: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x2695dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_2695e0:
    // 0x2695e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2695e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2695e4: 0x2a020016  slti        $v0, $s0, 0x16
    ctx->pc = 0x2695e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2695e8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2695E8u;
    {
        const bool branch_taken_0x2695e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2695ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2695E8u;
        // 0x2695ec: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2695e8) {
            ctx->pc = 0x2695C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2695c4;
        }
    }
    ctx->pc = 0x2695F0u;
    // 0x2695f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2695f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2695f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2695f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2695f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2695fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2695fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x269600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269604: 0x3e00008  jr          $ra
    ctx->pc = 0x269604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269604u;
        // 0x269608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26960Cu;
    // 0x26960c: 0x0  nop
    ctx->pc = 0x26960cu;
    // NOP
    ctx->pc = 0x269610u;
}
